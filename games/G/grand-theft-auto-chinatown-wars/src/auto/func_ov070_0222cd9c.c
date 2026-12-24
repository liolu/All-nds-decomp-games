/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b01d8();                 /* extern */
M2C_UNK func_020b4020();                 /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov070_0222f1b8;

void func_ov070_0222cd9c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, s32 arg6, u8 arg7) {
    s32 sp0[2];

    func_020af454();
    M2C_FIELD(arg0, s32 *, 0xC8) = arg3;
    M2C_FIELD(arg0, s32 *, 0xEC) = arg4;
    M2C_FIELD(arg0, s8 *, 0xB4)  = 0;
    func_020b01d8(arg0 + 0xC0, arg1);
    M2C_FIELD(arg0, u8 *, 0xCC)  = (u8) arg5;
    M2C_FIELD(arg0, s32 *, 0xD0) = arg6;
    func_020b4020(arg0 + 0xE4, arg2);
    M2C_FIELD(arg0, u8 *, 0xB5) = (u8) arg7;
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov070_0222f1b8));
    func_020b61e8(&data_021ebfe2, func_020b7774(1, 0x14), sp0);
    func_02002a58(sp0);
}
