/* compiler: 1.2/sp3 */
extern char data_ov123_020dfb24, data_ov123_020dfb2c;
extern unsigned char data_ov123_020d38ac[];
extern char func_ov123_020b72d4(unsigned char);
extern void func_ov123_020b6fa0(void);
void func_ov123_020b6e98(char a) {
    data_ov123_020dfb24 = a;
    data_ov123_020dfb2c = func_ov123_020b72d4(data_ov123_020d38ac[a]);
    func_ov123_020b6fa0();
}
