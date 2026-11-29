/* compiler: 1.2/sp2p3 */
extern int func_02010560(void);
extern void func_02010574(int);
extern volatile unsigned data_ov123_020da6e0;
extern unsigned short *data_ov123_020da708;
extern volatile unsigned data_ov123_020da70c;
void func_ov123_0206bb7c(void) {
    int irq             = func_02010560();
    data_ov123_020da6e0 = data_ov123_020da6e0 + *(unsigned short *) ((char *) data_ov123_020da708 + data_ov123_020da6e0);
    if (data_ov123_020da6e0 >= data_ov123_020da70c) {
        data_ov123_020da6e0 = 0;
    }
    func_02010574(irq);
}
