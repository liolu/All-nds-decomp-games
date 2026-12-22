#include "m2c.h"

s32 func_02002ba4();                    /* extern */
M2C_UNK func_0200b238();               /* extern */
M2C_UNK func_02030a88();   /* extern */
M2C_UNK func_02030abc();            /* extern */
M2C_UNK func_02030ae4();            /* extern */
M2C_UNK func_02030b0c(); /* extern */
M2C_UNK func_02030b28();          /* extern */

void func_0202c364(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    M2C_FIELD(arg0, u32 *, 0x48) = (u32) ((u32) (*(s32 *) 0x04000000 & 0x1F00) >> 8);
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    M2C_FIELD(arg0, s32 *, 0x38) = arg3;
    M2C_FIELD(arg0, s32 *, 0x34) = arg4;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg5;
    M2C_FIELD(arg0, s32 *, 0x2C) = func_02002ba4(0x1000, arg6);
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    switch (arg1) {                                 /* irregular */
        case 0:
            M2C_FIELD(arg0, u32 *, 0x48) = 0x1FU;
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
            M2C_FIELD(arg0, s32 *, 0x28) = -0x10;
            break;
        case 1:
            M2C_FIELD(arg0, u32 *, 0x48) = 0x1FU;
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
            M2C_FIELD(arg0, s32 *, 0x28) = 0x10;
            break;
        case 10:
            M2C_FIELD(arg0, s32 *, 0x24) = -0x10;
            M2C_FIELD(arg0, s32 *, 0x28) = 0;
            break;
        case 11:
            M2C_FIELD(arg0, s32 *, 0x24) = 0x10;
            M2C_FIELD(arg0, s32 *, 0x28) = 0;
            break;
    }
    if (arg7 == 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x44) >> 0xC);
    } else {
        func_02030abc(0x1F, 0);
        func_02030ae4(0x1F, 1);
        func_02030b0c(0, 0, 0xFF, 0xC0);
        func_02030a88(1, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    func_0200b238(0x04000050, M2C_FIELD(arg0, u32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x24));
    func_02030b28(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x34),
                  M2C_FIELD(arg0, s32 *, 0x3C));
}
