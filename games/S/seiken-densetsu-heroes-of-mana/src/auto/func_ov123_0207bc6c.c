/* compiler: 1.2/sp3 */
extern signed char data_ov123_020d5fd4[];
extern int func_02025fe4(void);
void func_ov123_0207bc6c(char *buf, int n) {
    int i;
    for (i = 0; i < n; i++) {
        unsigned int r = func_02025fe4();
        buf[i]         = data_ov123_020d5fd4[r % 62u];
    }
    buf[i] = 0;
}
