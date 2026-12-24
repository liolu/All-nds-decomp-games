/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6d30();          /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020bd22c(); /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov088_0222809c(void *arg0, s32 arg1, s32 arg2) {
    s32 sp18[2];

    func_020bd22c(sp18, &data_021ebfe9, 0x36, 0);
    func_020a68dc(arg0 + 0x1C, sp18);
    func_02016cf4(sp18);
    func_020a6d30(arg0 + 0x1C, arg1, 0, 0);
    func_020b40d4(arg0 + 0x1C, arg2);
    func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    switch (arg2) {                                 /* irregular */
        case 0x0:
            M2C_FIELD(arg0, s32 *, 0x30) = 0x5A;
            break;
        case 0x5A:
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
            break;
        case 0xB4:
            M2C_FIELD(arg0, s32 *, 0x30) = 0x5A;
            break;
        case 0x10E:
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = arg2;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
    M2C_FIELD(arg0, s8 *, 0x24)  = 0;
}
