/* compiler: 1.2/sp3 */
void *gt2GetConnectionData();
extern unsigned int data_ov123_020dcc28[];
int DWCi_IsValidAID(int arg0) {
    int i;
    for (i = 0; i < 0x20; i++) {
        if (data_ov123_020dcc28[i] != 0 && arg0 == ((unsigned char *) gt2GetConnectionData())[1]) {
            return 1;
        }
    }
    return 0;
}
