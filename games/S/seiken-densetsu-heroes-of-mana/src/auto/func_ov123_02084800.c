/* compiler: 1.2/sp3 */
typedef unsigned char u8;
extern u8 data_ov123_020d6dc4[];
int func_ov123_02086530(int, int, int, u8 *, int);
void *__memcpy(void *, const void *, unsigned long);

int func_ov123_02084800(int a0, int a1, int a2) {
    u8 buf[8];
    __memcpy(buf, data_ov123_020d6dc4, 2);
    buf[2] = 0x68;
    if (func_ov123_02086530(a0, a1, a2, buf, 3) == 0) {
        return 0;
    }
    return 1;
}
