/* compiler: 1.2/sp3 */
#include "m2c.h"

u8 *func_ov123_0208d1fc(s32);
long long func_0200fdf8(void);
void func_ov123_0208ecd0(void *, void *, s32, s32);
extern u8 data_ov123_020d0714;
extern u8 data_ov123_020d071c;

void func_ov123_0208f2a8(s32 a0) {
    u8 *p = func_ov123_0208d1fc(0x10);
    switch (a0) {
        case 3:
            *(long long *) (p + 0xCB0) = func_0200fdf8();
            func_ov123_0208ecd0(&data_ov123_020d0714, &data_ov123_020d071c, *(s8 *) (p + 0xD11), 0x200000);
            break;
        case 4:
            *(long long *) (p + 0xCB0) = func_0200fdf8();
            func_ov123_0208ecd0(p + 0x474 + p[0xD0F] * 0xC0, p + 0x47C + p[0xD0F] * 0xC0,
                                *(u16 *) (p + 0x4A6 + p[0xD0F] * 0xC0) - 1, 0x300000);
            break;
        case 5:
            *(long long *) (p + 0xCB0) = func_0200fdf8();
            func_ov123_0208ecd0(&data_ov123_020d0714, p + 0x304 + p[0xD0F] * 0x24, *(s8 *) (p + 0xD11), 0x300000);
            break;
    }
}
