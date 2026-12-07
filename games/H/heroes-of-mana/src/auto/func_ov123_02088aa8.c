/* compiler: 1.2/sp3 */
typedef unsigned char u8;
extern u8 data_ov123_020db544[];
void func_ov123_0208a580(u8 *buf, int pos, int v);
int func_ov123_02088338(void *o, u8 *buf, int len);
void *__memcpy(void *, const void *, unsigned long);
typedef struct {
    char p[0x66];
    unsigned short h;
    char q[0x28];
    int f90;
} O;

int func_ov123_02088aa8(O *o) {
    u8 buf[8];
    __memcpy(buf, data_ov123_020db544, 2);
    buf[2] = 0x64;
    func_ov123_0208a580(buf, 3, o->h);
    if (func_ov123_02088338(o, buf, 5) == 0) {
        return 0;
    }
    o->f90 = 0;
    return 1;
}
