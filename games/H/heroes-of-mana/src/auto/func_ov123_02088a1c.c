/* compiler: 1.2/sp3 */
typedef unsigned char u8;
extern u8 data_ov123_020db544[];
void func_ov123_0208a580(u8 *buf, int pos, int v);
int func_ov123_02088338(void *o, u8 *buf, int len);
void *__memcpy(void *, const void *, unsigned long);

int func_ov123_02088a1c(void *o, int a, int b) {
    u8 buf[12];
    int len;
    __memcpy(buf, data_ov123_020db544, 2);
    len    = 0;
    buf[2] = 0x65;
    func_ov123_0208a580(buf, 3, a);
    len += 5;
    if (a != b) {
        func_ov123_0208a580(buf, len, b);
        len += 2;
    }
    if (func_ov123_02088338(o, buf, len) == 0) {
        return 0;
    }
    return 1;
}
