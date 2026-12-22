/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

s32 func_01ff9220();                                /* extern */
s32 func_01ffa084();                    /* extern */
M2C_UNK func_02066088();               /* extern */
s32 func_020663bc();                     /* extern */
M2C_UNK func_02080dec(); /* extern */
M2C_UNK func_02089cb0();                 /* extern */
s32 func_02089cd4();                     /* extern */
extern M2C_UNK data_020e8694;
extern M2C_UNK data_020e8738;

void func_0207d200(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x80) = arg2;
    func_02089cb0(arg0, arg3);
    func_02066088(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD(arg0, s32 *, 0x1C));
    M2C_FIELD(arg0, s32 *, 0x2C) = func_01ff9220();
    M2C_FIELD(arg0, s32 *, 0x30) = func_02089cd4(arg0, M2C_FIELD(arg0, s32 *, 0x1C));
    func_02080dec(arg0, &data_020e8738, 3, 0, 0x42100000);
    M2C_FIELD(arg0, s32 *, 0xE0) = func_020663bc(M2C_FIELD(arg0, s32 *, 4), arg1);
    M2C_FIELD(arg1, s32 *, 0x2C) = func_01ffa084(M2C_FIELD(arg0, s32 *, 0x2C), 0x41700000);
    func_02089cb0(arg1, arg3);
    M2C_FIELD(arg1, s32 *, 0x30) = func_02089cd4(arg0, arg3);
    func_02080dec(arg1, &data_020e8694, 0, 0, 0);
    M2C_FIELD(arg1, s32 *, 0x64) = 9;
    M2C_FIELD(arg1, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) + 1);
}
