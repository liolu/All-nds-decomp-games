#include "m2c.h"

M2C_UNK func_02084d54(); /* extern */
M2C_UNK func_020895f4();                         /* extern */
M2C_UNK func_020bc890();                   /* extern */
M2C_UNK func_020bc8bc(); /* extern */
M2C_UNK func_020bc948(); /* extern */
M2C_UNK func_020bcd98(); /* extern */
M2C_UNK func_020bec20();                   /* extern */
extern M2C_UNK data_020fe578;

void func_02027210(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4) {
    s32 spB4[16];
    s32 sp74[16];
    s32 sp34[16];
    f32 var_r0;
    f32 var_r0_2;
    f32 var_r0_3;
    f32 var_r0_4;
    s32 temp_r0;
    s32 temp_r0_2;

    *(s32 *) 0x04000444 = 0;
    func_020bc890(spB4);
    func_020bc890(sp34);
    if ((((f32) arg1 - 96.0f) / 96.0f) > 0.0f) {
        var_r0 = 0.5f + (4096.0f * (((f32) arg1 - 96.0f) / 96.0f));
    } else {
        var_r0 = (4096.0f * (((f32) arg1 - 96.0f) / 96.0f)) - 0.5f;
    }
    temp_r0 = (s32) var_r0;
    if ((((f32) arg2 - 128.0f) / 128.0f) > 0.0f) {
        var_r0_2 = 0.5f + (4096.0f * (((f32) arg2 - 128.0f) / 128.0f));
    } else {
        var_r0_2 = (4096.0f * (((f32) arg2 - 128.0f) / 128.0f)) - 0.5f;
    }
    temp_r0_2 = (s32) var_r0_2;
    func_020bc890(spB4);
    func_020bcd98(spB4, spB4, 0 - temp_r0_2, 0 - temp_r0, 0);
    func_020bc948(sp34, spB4, sp34);
    if (arg4 > 0.0f) {
        var_r0_3 = 0.5f + (4096.0f * arg4);
    } else {
        var_r0_3 = (4096.0f * arg4) - 0.5f;
    }
    if (arg4 > 0.0f) {
        var_r0_4 = 0.5f + (4096.0f * arg4);
    } else {
        var_r0_4 = (4096.0f * arg4) - 0.5f;
    }
    func_020bc8bc(sp74, (s32) var_r0_4, (s32) var_r0_3, 0x1000);
    func_020bc948(sp34, sp74, sp34);
    func_020bc890(spB4);
    func_020bcd98(spB4, spB4, temp_r0_2, temp_r0, 0);
    func_020bc948(sp34, spB4, sp34);
    func_020895f4(arg0 + 0x12C);
    func_020bec20(sp34);
    func_02084d54(&data_020fe578, 6, 0x64, arg1 - 0x10, arg2 - 0x10, 0x20, 0x20, 0, 0, 0x20, 0x20, 0x1C3, arg3, 0x3F, 0x7FFF,
                  0, -1);
    *(s32 *) 0x04000448 = 1;
}
