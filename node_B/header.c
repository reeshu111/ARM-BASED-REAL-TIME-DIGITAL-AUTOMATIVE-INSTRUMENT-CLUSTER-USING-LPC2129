/*header.h*/


extern void delay_ms(unsigned int ms);
extern void delay_sec(unsigned int sec);
extern void uart0_tx(unsigned char data);
extern void uart0_init(unsigned  int baud);
extern void uart0_tx_string(char *ptr);
extern unsigned char uart0_rx(void);
extern void uart0_tx_float(float f);
extern void uart0_tx_integer(int n);

typedef unsigned int u32;
typedef signed int s32;
typedef unsigned char u8;
typedef signed char s8;

extern void adc_init(void);
extern u32 adc_read(u8 ch_num);

extern void config_vic_for_eint0(void);
extern void config_eint0(void);
extern void config_vic_for_uart0(void);
extern void config_uart0_intr(void);

extern void config_eint0(void);
extern void config_vic_for_eint0(void);

typedef struct CAN1_MSG{
u32 id;
u32 byteA;
u32 byteB;
u8 rtr;
u8 dlc;
u8 ff;
}CAN1;

extern void can1_init(void);
extern void can1_tx(CAN1 v);
extern void can1_rx(CAN1 *ptr);
extern void config_vic_eint(void);


