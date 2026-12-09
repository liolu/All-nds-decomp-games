/* compiler: 1.2/sp3 */
typedef unsigned char u8;
typedef unsigned short u16;
void *__memcpy(void *, const void *, unsigned long);
void func_ov123_020902e0(u8 *o, u8 *p, int len, u8 *ip, u8 *port) {
    u8 f;
    if (len < 5) {
        return;
    }
    f = p[0];
    __memcpy(ip, p + 1, 4);
    if (f & 0x10) {
        if (len - 5 < 2) {
            return;
        }
        __memcpy(port, p + 5, 2);
    } else {
        *(u16 *) port = *(u16 *) (o + 0x4a8);
    }
}
