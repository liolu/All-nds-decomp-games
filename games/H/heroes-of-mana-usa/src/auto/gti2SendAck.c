/* compiler: 1.2/sp3 */
typedef unsigned char u8;
extern u8 data_ov123_020db524[];
void gti2UShortToBuffer(u8 *buf, int pos, int v);
int gti2ConnectionSendData(void *o, u8 *buf, int len);
void *__memcpy(void *, const void *, unsigned long);
typedef struct {
    char p[0x66];
    unsigned short h;
    char q[0x28];
    int f90;
} O;

int gti2SendAck(O *o) {
    u8 buf[8];
    __memcpy(buf, data_ov123_020db524, 2);
    buf[2] = 0x64;
    gti2UShortToBuffer(buf, 3, o->h);
    if (gti2ConnectionSendData(o, buf, 5) == 0) {
        return 0;
    }
    o->f90 = 0;
    return 1;
}
