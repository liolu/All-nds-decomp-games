/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123.h"

void func_ov123_020baadc(void);

s8 func_ov123_020c0f7c(void);
void func_ov123_020bf32c(s32);
void func_ov123_020be998(s32);
s32 func_ov123_020c4bbc(s32, s32);
void func_ov123_020c4f6c(s32, s32, s32);
void func_ov123_020c4968(s32, s32, u16, u16);
void func_ov123_020c48f4(s32, s32, s32);
void func_ov123_020c4bc8(s32);
void func_ov123_020c0f90(void);
void func_ov123_020ae09c(void (*)(void));

void func_ov123_020bab0c(void) {
    s32 i = data_ov123_020dfb50 - 4;

    switch (func_ov123_020c0f7c()) {
        case 1:
            func_ov123_020bf32c(0xE);
            func_ov123_020be998(i);
            func_ov123_020c4f6c(0, data_ov123_020d397c[3], func_ov123_020c4bbc(data_ov123_020dfb54[i + 1], 0));
            func_ov123_020c4968(data_ov123_020dfb54[i + 1], -1, data_ov123_020d39a8[i].x, data_ov123_020d39a8[i].y);
            func_ov123_020c48f4(data_ov123_020dfb54[i + 1], -1, 3);
            func_ov123_020c4bc8(data_ov123_020dfb54[i + 4]);
            data_ov123_020dfb54[i + 4] = 0;
            break;
        case 0:
            func_ov123_020bf32c(7);
            func_ov123_020c4f6c(0, 0x11, func_ov123_020c4bbc(data_ov123_020dfb54[i + 4], 0));
            func_ov123_020c4968(data_ov123_020dfb54[i + 4], -1, data_ov123_020d39a8[(u32) (i + 3)].x,
                                data_ov123_020d39a8[(u32) (i + 3)].y);
            func_ov123_020c48f4(data_ov123_020dfb54[i + 4], -1, 3);
            break;
        default:
            return;
    }
    func_ov123_020c0f90();
    func_ov123_020ae09c(func_ov123_020baadc);
}
