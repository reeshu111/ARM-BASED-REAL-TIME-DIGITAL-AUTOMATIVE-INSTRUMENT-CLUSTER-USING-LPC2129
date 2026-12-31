/*ADC_DRIVER.C*/
#include<lpc21xx.h>
#include "header.h"
void adc_init()
{
PINSEL1=0x15400000;
ADCR=0x0200400;
}
#define DONE ((ADDR>>31)&1)
u32 adc_read(u8  ch_num)
{
unsigned int result=0;
ADCR|=(1<<ch_num);
ADCR|=(1<<24);
while(DONE==0)
ADCR^=(1<<24);
ADCR^=(1<<ch_num);
result=(ADDR>>6)&0X3FF;
return result;
}
