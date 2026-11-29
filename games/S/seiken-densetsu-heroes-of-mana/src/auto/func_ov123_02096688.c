/* compiler: 1.2/sp3 */
void *func_ov123_020843e8();
extern unsigned int data_ov123_020dcc28[];
int func_ov123_02096688(int arg0) {
    int i;
    for (i = 0; i < 0x20; i++) {
        if (data_ov123_020dcc28[i] != 0 && arg0 == ((unsigned char *) func_ov123_020843e8())[1]) {
            return 1;
        }
    }
    return 0;
}
