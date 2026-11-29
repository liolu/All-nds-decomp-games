/* compiler: 1.2/sp2p3 */
extern unsigned char data_ov123_020da690;
extern unsigned char data_ov123_020da694[];
void func_ov123_02065344(int a) {
    unsigned char v;
    unsigned char c;
    if (a & 2) {
        v = a >> 2;
    } else {
        v = (a >> 2) + 0x19;
    }
    c                           = data_ov123_020da690;
    data_ov123_020da694[c % 16] = v;
    if (c < 16) {
        data_ov123_020da690 = c + 1;
    } else {
        data_ov123_020da690 = (c + 1) % 16 + 16;
    }
}
