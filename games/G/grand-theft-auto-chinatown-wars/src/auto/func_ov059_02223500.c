/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a1984();
void func_02001c44();
s32 func_020a74d8();
void func_020a6cf8();
void func_02001c54();
void func_02001ff8();
void func_020a2998();
void func_020c1cbc();
void func_020a2a98();
s32 func_020a15a0();
s32 func_02001960();
s32 func_ov059_02223500(void *arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0;
    s32 var_r4;
    s32 var_r5;

    sp0 = -1;
    func_020a1984(sp10);
    func_02001c44(sp44);
    if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
        if (func_020a74d8(arg0 + 0x28) != 0) {
            func_020a6cf8(sp38, arg0 + 0x28);
            func_02001c54(sp44, sp38);
        }
    } else if (func_020a74d8(arg0 + 0x20) != 0) {
        func_020a6cf8(sp2C, arg0 + 0x20);
        func_02001c54(sp44, sp2C);
    }
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x80) > 0) {
        var_r5 = 0;
        do {
            func_020a1984(spC);
            func_02001ff8(sp14, sp44);
            func_020a2998(sp20, sp14, M2C_FIELD(arg0, s32 *, 0x7C) + var_r5);
            func_020c1cbc(sp4, sp20);
            func_020a2a98(spC, sp4);
            if ((var_r4 == 0) || (func_020a15a0(spC, sp10) != 0)) {
                sp0 = var_r4;
                func_02001960(sp10, spC);
            }
            var_r4 += 1;
            var_r5 += 0xC;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x80));
    }
    return sp0;
}
