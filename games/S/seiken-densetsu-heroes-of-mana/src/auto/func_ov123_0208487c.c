/* compiler: 1.2/sp3 */
typedef unsigned char u8;
extern u8 data_ov123_020d6dc4[];
void func_ov123_020863e0(u8 *buf, int pos, int v);
int func_ov123_020841d0(void *o, u8 *buf, int len);
void *__memcpy(void *, const void *, unsigned long);

int func_ov123_0208487c(void *o, int a, int b) {
    u8 buf[12];
    int len;
    __memcpy(buf, data_ov123_020d6dc4, 2);
    len    = 0;
    buf[2] = 0x65;
    func_ov123_020863e0(buf, 3, a);
    len += 5;
    if (a != b) {
        func_ov123_020863e0(buf, len, b);
        len += 2;
    }
    if (func_ov123_020841d0(o, buf, len) == 0) {
        return 0;
    }
    return 1;
}
