/* compiler: 1.2/sp2p3 */
extern int func_0200fa98(void);
extern void func_0200faac(int);
extern volatile unsigned data_ov123_020df1e0;
extern unsigned short *data_ov123_020df208;
extern volatile unsigned data_ov123_020df20c;
void func_ov123_0206fcf0(void) {
    int irq             = func_0200fa98();
    data_ov123_020df1e0 = data_ov123_020df1e0 + *(unsigned short *) ((char *) data_ov123_020df208 + data_ov123_020df1e0);
    if (data_ov123_020df1e0 >= data_ov123_020df20c) {
        data_ov123_020df1e0 = 0;
    }
    func_0200faac(irq);
}
