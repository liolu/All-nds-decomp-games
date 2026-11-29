/* compiler: 1.2/sp2p3 */
extern int func_ov123_02068be0();
extern int func_ov123_020703ac();
extern unsigned char data_0203a44c[];
void func_ov123_02068b8c(int a) {
    unsigned char *t = *(unsigned char **) (*(unsigned char **) (data_0203a44c + 4) + 0xA4);
    if (t == 0) {
        return;
    }
    if (t[9] != 0) {
        func_ov123_020703ac(a, t);
        return;
    }
    func_ov123_02068be0(a, t);
}
