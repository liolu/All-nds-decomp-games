/* compiler: 1.2/sp3 */
extern char data_ov123_020e4644, data_ov123_020e464c;
extern unsigned char data_ov123_020d8028[];
extern char func_ov123_020bb664(unsigned char);
extern void func_ov123_020bb330(void);
void func_ov123_020bb228(char a) {
    data_ov123_020e4644 = a;
    data_ov123_020e464c = func_ov123_020bb664(data_ov123_020d8028[a]);
    func_ov123_020bb330();
}
