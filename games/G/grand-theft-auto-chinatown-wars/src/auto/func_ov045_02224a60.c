/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020abe58(); /* extern */
M2C_UNK func_020ac094();              /* extern */
s8 func_020ac100();                        /* extern */
s32 func_020b40f4();                             /* extern */
M2C_UNK func_020b7848();           /* extern */
extern M2C_UNK data_021ec67c;

void func_ov045_02224a60(void *arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x44) == 0) || (func_020a6f30(arg0 + 0x44) == 0)) {
        return;
    }
    if ((func_020b40f4(arg0 + 0x44) > 0) && (func_020b40f4(arg0 + 0x44) <= 0xB4)) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 2;
        func_02002008(sp2C, 0);
        func_02001970(sp34, 0xFFFFD800);
        func_02001970(sp30, 0xFFFFC800);
        func_02001c34(sp44, sp34, sp30, sp2C);
        func_02001c54(arg0 + 0x50, sp44);
        func_020b7848(sp24, arg0 + 0x44);
        func_020abe58(&data_021ec67c, sp24, 0, 0);
        func_02016c74(sp24);
        if ((func_020a74d8(arg0 + 0x3C) != 0) && (func_020a6f30(arg0 + 0x3C) != 0)) {
            func_020b7848(sp1C, arg0 + 0x44);
            func_020abe58(arg0 + 0x3C, sp1C, 1, 0);
            func_02016c74(sp1C);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4C) = 3;
        func_02002008(sp10, 0);
        func_02001970(sp18, 0x2800);
        func_02001970(sp14, 0xFFFFC800);
        func_02001c34(sp38, sp18, sp14, sp10);
        func_02001c54(arg0 + 0x50, sp38);
        func_020b7848(sp8, arg0 + 0x44);
        func_020abe58(&data_021ec67c, sp8, 1, 0);
        func_02016c74(sp8);
        if ((func_020a74d8(arg0 + 0x3C) != 0) && (func_020a6f30(arg0 + 0x3C) != 0)) {
            func_020b7848(sp0, arg0 + 0x44);
            func_020abe58(arg0 + 0x3C, sp0, 0, 0);
            func_02016c74(sp0);
        }
    }
    M2C_FIELD(arg0, s8 *, 0x184) = func_020ac100(&data_021ec67c);
    func_020ac094(&data_021ec67c, 0);
}
