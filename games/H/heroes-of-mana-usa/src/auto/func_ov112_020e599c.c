#include "m2c.h"

extern void func_ov112_020e4924(s32, s32, u32, s32, s32, void *);
extern void func_ov112_020e9a9c();
extern u32 data_ov112_020ec9fc[];
extern s32 data_ov112_020ec568[];
extern u8 data_ov112_020ed614[];
extern u8 data_ov112_020ed734[];

void func_ov112_020e599c(s32 arg0, s32 arg1, s32 arg2) {
    s32 idx;
    s32 k;
    u32 v;
    idx = M2C_FIELD(data_ov112_020ec9fc, u8 *, 0xD52) + arg0;
    v   = data_ov112_020ec9fc[idx] >> 16;
    if (v == 0xFFFF) {
        return;
    }
    k                      = idx % 6;
    data_ov112_020ec568[2] = k * 32 + 0x420;
    if (v == data_ov112_020ed734[k]) {
        return;
    }
    data_ov112_020ec568[2] = k * 32 + 0x420;
    data_ov112_020ed734[k] = v;
    idx                    = M2C_FIELD(data_ov112_020ec9fc, u8 *, 0xD52) + arg0;
    func_ov112_020e4924(0, 0, v, 0, arg2, data_ov112_020ed614 + (idx % 6) * 0x30);
    if ((u32) (arg1 - 1) > 1U) {
        return;
    }
    func_ov112_020e9a9c();
}
