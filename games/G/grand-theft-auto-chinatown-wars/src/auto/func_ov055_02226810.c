/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a7298();                    /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020ac2f0();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020bceb8(); /* extern */
s32 func_ov055_02225260();                       /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov055_02226810(s32 arg0, M2C_UNK *arg1, s32 arg2) {
    s32 sp20[3];
    s32 sp18[2];

    if ((func_020a74d8(arg1) != 0) &&
        ((func_020abc28(arg0 + 0x44, arg1), func_020abffc(arg0 + 0x44, arg2, -1, 0), func_020ac300(arg0 + 0x44, 0),
          func_020ac2f0(arg0 + 0x44, func_ov055_02225260(0x4B)), (func_020a74d8(arg0 + 0x3C) == 0)) ||
         (func_020a6f30(arg0 + 0x3C) == 0))) {
        func_020bceb8(sp18, &data_021ebfe9, 4, 0);
        func_020abc28(arg0 + 0x3C, sp18);
        func_02016c68(sp18);
        func_020a6cf8(sp20, arg0 + 0x44);
        func_020abd84(arg0 + 0x3C, sp20, 1);
        func_020a7298(arg0 + 0x3C, 0);
        func_020a7004(arg0 + 0x3C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    }
}
