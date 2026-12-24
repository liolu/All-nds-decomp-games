/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a71f4();                    /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abc80();                    /* extern */
M2C_UNK func_020abd84();               /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020abf64();                    /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov093_02224a5c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp18[2];

    func_020bceb8(sp18, &data_021ebfe9, 0x13, 0);
    func_020abc28(arg0 + 0x1C, sp18);
    func_02016c68(sp18);
    func_020abd84(arg0 + 0x1C, arg1, 1);
    func_020abdb8(arg0 + 0x1C, arg2);
    func_020abc80(arg0 + 0x1C, 1);
    func_020abf64(arg0 + 0x1C, 0);
    func_020abf90(arg0 + 0x1C, 1);
    func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_020a75ac(arg0 + 0x1C, 1);
    func_020a71f4(arg0 + 0x1C, 0);
}
