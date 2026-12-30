/* compiler: 1.2/sp3 */
int OS_SPrintf(int, unsigned char *, int, int, int, int);
extern unsigned char data_ov123_020d9b4c;
extern unsigned char *data_ov123_020dfb90;
void WifiSetupNet_FormatGateway(int arg0) {
    unsigned char *p = data_ov123_020dfb90;
    unsigned char *q = p + 0x4C4;
    OS_SPrintf(arg0, &data_ov123_020d9b4c, *q, q[1], q[2], q[3]);
}
