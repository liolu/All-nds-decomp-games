#include "m2c.h"

M2C_UNK func_01ff9880(); /* extern */
M2C_UNK func_02088f64(); /* extern */
M2C_UNK func_02088fac(); /* extern */
M2C_UNK func_02089074();       /* extern */
s32 func_020b4a80();                /* extern */
extern M2C_UNK data_020f44f8;
extern M2C_UNK data_020f4518;

void func_02058844(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02088f64(arg0 + 0x3BC, 0, 0, 0);
    func_02089074(arg0 + 0x3BC, 0x3F000000, 0x40A00000);
    func_02088fac(arg0 + 0x3BC, 0, 0, 0xFF, 0xBF);
    M2C_FIELD(arg0, s32 *, 0x50)  = arg1;
    M2C_FIELD(arg0, s16 *, 0x74)  = 0;
    M2C_FIELD(arg0, s16 *, 0x76)  = 0;
    M2C_FIELD(arg0, s32 *, 0x518) = arg2;
    if (func_020b4a80(M2C_FIELD(arg0, s32 *, 0x50), arg2, arg0 + 0x54) != 0) {
        M2C_FIELD(arg0, s16 *, 0x74) = 1;
    }
    func_01ff9880(arg0 + 0xB4, &data_020f44f8, &data_020f4518);
    M2C_FIELD(arg0, s16 *, 0x7C)  = 0;
    M2C_FIELD(arg0, s16 *, 0x7A)  = 0;
    M2C_FIELD(arg0, s16 *, 0xAC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x344) = (s32) M2C_FIELD(arg0, s32 *, 0x58);
    M2C_FIELD(arg0, s32 *, 0x528) = 0x41F80000;
    M2C_FIELD(arg0, s32 *, 0x524) = 0;
    M2C_FIELD(arg0, s16 *, 0xA8)  = 0;
    M2C_FIELD(arg0, s16 *, 0x96)  = 1;
    M2C_FIELD(arg0, s16 *, 0x78)  = 1;
    M2C_FIELD(arg0, s32 *, 0x564) = -1;
    M2C_FIELD(arg0, s32 *, 0x4C)  = arg3;
}
