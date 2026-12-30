/* compiler: 1.2/sp3 */
typedef unsigned char u8;
extern u8 data_ov123_020db524[];
void gti2UShortToBuffer(u8 *buf, int pos, int v);
int gti2ConnectionSendData(void *o, u8 *buf, int len);
void *__memcpy(void *, const void *, unsigned long);

int gti2SendNack(void *o, int a, int b) {
    u8 buf[12];
    int len;
    __memcpy(buf, data_ov123_020db524, 2);
    len    = 0;
    buf[2] = 0x65;
    gti2UShortToBuffer(buf, 3, a);
    len += 5;
    if (a != b) {
        gti2UShortToBuffer(buf, len, b);
        len += 2;
    }
    if (gti2ConnectionSendData(o, buf, len) == 0) {
        return 0;
    }
    return 1;
}
