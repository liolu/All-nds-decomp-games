/* compiler: 1.2/sp3 */
typedef unsigned char u8;
extern u8 data_ov123_020db544[];
int gti2SocketSend(int, int, int, u8 *, int);
void *__memcpy(void *, const void *, unsigned long);

int gti2SendClosedOnSocket(int a0, int a1, int a2) {
    u8 buf[8];
    __memcpy(buf, data_ov123_020db544, 2);
    buf[2] = 0x68;
    if (gti2SocketSend(a0, a1, a2, buf, 3) == 0) {
        return 0;
    }
    return 1;
}
