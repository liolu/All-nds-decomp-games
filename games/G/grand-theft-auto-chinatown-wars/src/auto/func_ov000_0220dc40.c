/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();                 /* extern */
M2C_UNK func_02001968();        /* extern */
M2C_UNK func_02001c54();                 /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_020a1574();        /* extern */
s32 func_020a1590();            /* extern */
s32 func_020a2234();                  /* extern */
M2C_UNK func_020a2998(); /* extern */

void func_ov000_0220dc40(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    M2C_FIELD(arg0, s8 *, 0x54)  = 0;
    M2C_FIELD(arg0, s8 *, 0x60)  = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    func_02001c54(arg0 + 0x34, arg1);
    func_02001c54(arg0 + 0x40, arg3);
    func_02001960(arg0 + 0x4C, arg2);
    func_02001960(arg0 + 0x50, arg4);
    M2C_FIELD(arg0, s32 *, 0x5C) = arg5;
    func_02001ff8(sp10, arg0 + 0x40);
    func_020a2998(sp1C, sp10, arg0 + 0x34);
    func_02001968(sp0, (sp1C + 1));
    func_02001968(sp8, sp1C);
    func_020a1574(spC, sp8);
    func_020a1574((sp0 + 1), sp0);
    if (func_020a1590(spC, (sp0 + 1)) != 0) {
        if (func_020a2234(sp1C, 0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x64) = 0;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        return;
    }
    if (func_020a2234((sp1C + 1), 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x64) = 2;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x64) = 3;
}
