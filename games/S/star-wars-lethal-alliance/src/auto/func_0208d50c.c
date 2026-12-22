#include "m2c.h"

M2C_UNK func_01ff9a14();                      /* extern */
M2C_UNK func_01ff9a18(); /* extern */
M2C_UNK func_01ff9a74();           /* extern */
s32 func_0208d3a4();                         /* extern */
extern M2C_UNK data_020e25e0;

void *func_0208d50c(void *arg0, s8 arg1, u32 arg2, s8 arg3, void *arg4, s32 arg5) {
    M2C_UNK spC;
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e25e0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    func_01ff9a14(arg0 + 0xC);
    M2C_FIELD(arg0, s8 *, 0x10)    = arg1;
    M2C_FIELD(arg0, s8 *, 0x11)    = arg3;
    M2C_FIELD(arg0, void **, 0x14) = arg4;
    M2C_FIELD(arg0, s32 *, 0x18)   = arg5;
    M2C_FIELD(arg0, u32 *, 0x1C)   = arg2;
    func_01ff9a14(arg0 + 0x20);
    M2C_FIELD(arg0, s32 *, 4) =
        func_0208d3a4(arg3, (u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u8 *, 0x28) << 0x1F) >> 0x1F);
    switch (arg2) {
        default:
            break;
        case 0:
            func_01ff9a18(&spC, 0x20, 0x20);
            func_01ff9a74(arg0 + 0xC, &spC);
            break;
        case 1:
            func_01ff9a18(&sp8, 0x40, 0x20);
            func_01ff9a74(arg0 + 0xC, &sp8);
            break;
        case 2:
            func_01ff9a18(&sp4, 0x20, 0x40);
            func_01ff9a74(arg0 + 0xC, &sp4);
            break;
        case 3:
            func_01ff9a18(&sp0, 0x40, 0x40);
            func_01ff9a74(arg0 + 0xC, &sp0);
            break;
    }
    return arg0;
}
