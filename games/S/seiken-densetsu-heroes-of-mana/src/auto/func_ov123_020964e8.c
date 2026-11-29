/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
} Pt;
typedef struct {
    u8 pad[0x24];
    s32 mode;
    u8 pad2[0x9c - 0x28];
    s32 n;
} G;
extern G *data_ov123_020dcc20;

void func_ov123_02097ac4(s32 a, s32 b);
void func_ov123_0209ed2c(s32 a, s32 b);
void func_ov123_02098d2c(s32 a, s32 b);

s32 func_ov123_020964e8(s32 a) {
    s32 y;
    s32 x;

    if (a == 0) {
        return 0;
    }
    switch (a) {
        case 1:
            x = 9;
            y = -1;
            break;
        case 2:
            x = 9;
            y = -2;
            break;
        case 3:
            x = 6;
            y = -10;
            break;
        case 4:
            x = 6;
            y = -20;
            break;
    }
    switch (data_ov123_020dcc20->mode) {
        case 1:
            y += 0xffff11b8;
            func_ov123_02097ac4(x, y);
            break;
        case 2:
            y += 0xffff11b8;
            if (data_ov123_020dcc20->n < 1) {
                func_ov123_02097ac4(x, y);
            }
            break;
        case 5:
            y += 0xfffec398;
            func_ov123_0209ed2c(x, y);
            break;
        case 4:
            y += 0xfffeeaa8;
            break;
        default:
            y += 0xfffe9c88;
            break;
    }
    func_ov123_02098d2c(x, y);
    return a;
}
