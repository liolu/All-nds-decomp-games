/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c48();                   /* extern */
M2C_UNK func_02002010();              /* extern */
M2C_UNK func_020a6948(); /* extern */
M2C_UNK func_020a6974();                 /* extern */
M2C_UNK func_020a6a50();                 /* extern */
M2C_UNK func_020a6cf8();           /* extern */
M2C_UNK func_020a6ff0();                      /* extern */
s32 func_020a74d8();                          /* extern */
s32 func_020a7508();                          /* extern */
M2C_UNK func_020b4154();           /* extern */
s32 func_ov013_02220bf8();      /* extern */
M2C_UNK func_ov013_02221ec4(); /* extern */

void func_ov013_02221dec(void *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x6C) = 3;
        if (func_020a74d8(arg0 + 0x30) != 0) {
            if (func_020a7508(arg0 + 0x30) != 0) {
                func_020a6ff0(arg0 + 0x30);
            }
            func_020a6974(arg0 + 0x30, 1);
            func_020b4154(sp2C, arg0 + 0x1C);
            func_02001970(sp10, 0);
            if (func_ov013_02220bf8(sp2C, sp10) != 0) {
                func_02001970(spC, 0);
                if (func_ov013_02220bf8(&sp2C[1], spC) != 0) {
                    func_02001970(sp8, 0);
                    if (func_ov013_02220bf8(&sp2C[2], sp8) != 0) {
                        func_02001970(sp4, 0x199);
                        func_02001960(sp2C, sp4);
                    }
                }
            }
            func_02001c48(sp2C);
            func_02002010(&sp2C[2], 0);
            func_020a6cf8(sp20, arg0 + 0x30);
            func_02001970(sp0, 0x199);
            func_ov013_02221ec4(sp14, sp2C, sp0);
            func_020a6948(arg0 + 0x30, sp20, sp14);
            func_020a6a50(arg0 + 0x30, 1);
        }
    }
}
