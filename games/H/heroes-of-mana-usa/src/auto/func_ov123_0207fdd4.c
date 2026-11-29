/* compiler: 1.2/sp3 */
extern signed char data_ov123_020da734[];
extern int func_02023768(void);
void func_ov123_0207fdd4(char *buf, int n) {
    int i;
    for (i = 0; i < n; i++) {
        unsigned int r = func_02023768();
        buf[i]         = data_ov123_020da734[r % 62u];
    }
    buf[i] = 0;
}
