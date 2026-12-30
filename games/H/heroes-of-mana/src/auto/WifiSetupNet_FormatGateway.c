/* compiler: 1.2/sp3 */
int OS_SPrintf(int, unsigned char *, int, int, int, int);
extern unsigned char data_ov123_020de2ec;
extern unsigned char *sNetData;
void WifiSetupNet_FormatGateway(int textOut) {
    unsigned char *p = sNetData;
    unsigned char *q = p + 0x4C4;
    OS_SPrintf(textOut, &data_ov123_020de2ec, *q, q[1], q[2], q[3]);
}
