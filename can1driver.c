/*can1_driver.c*/
#include <LPC21xx.H>
#include "header.h"
#define RBS (C1GSR&(1<<0))
void can1_init(void){
PINSEL1|=0x40000;//P0.25->CAN1 RX
VPBDIV=1;//*PCLK=60MHz
C1MOD=1;//reset mode
AFMR=2;//
C1BTR=0x001C001D;//Baud is 125Kbps
C1MOD=0;//cancel reset mode	
}
void can1_rx(CAN1 *ptr){
while(RBS==0);
ptr->id=C1RID;//get id
ptr->dlc=(C1RFS>>16)&0xF;//extract dlc
ptr->rtr=(C1RFS>>30)&1;//extract rtr
if(ptr->rtr==0){//if data-frame
ptr->byteA=C1RDA;//get lower 4bytes data
ptr->byteB=C1RDB;//get higher 4bytes data
}

C1CMR=(1<<2);//Release receiver buffer
}
#define TCS ((C1GSR>>3)&1)
void can1_tx(CAN1 v){
C1TID1=v.id;
C1TFI1=(v.dlc<<16);//Set DLC, RTR=0
//FF=0(Std)
if(v.rtr==0){//if data-frame
C1TDA1=v.byteA;
C1TDB1=v.byteB;
	}
else
C1TFI1|=(1<<30);//RTR=1
C1CMR=0x21;//Start Xmission &
//select Txbuf1 for Xmission
while(TCS==0);

}







