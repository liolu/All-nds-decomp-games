#include "m2c.h"

M2C_UNK func_01ff9880(); /* extern */
M2C_UNK func_0208a778(); /* extern */
M2C_UNK func_0208a7c0(); /* extern */
M2C_UNK func_0208a888();       /* extern */
s32 func_020b6a5c();                /* extern */
extern M2C_UNK data_020f6c10;
extern M2C_UNK data_020f6c30;

void func_020594f8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0208a778(arg0 + 0x3BC, 0, 0, 0);
    func_0208a888(arg0 + 0x3BC, 0x3F000000, 0x40A00000);
    func_0208a7c0(arg0 + 0x3BC, 0, 0, 0xFF, 0xBF);
    M2C_FIELD(arg0, s32 *, 0x50)  = arg1;
    M2C_FIELD(arg0, s16 *, 0x74)  = 0;
    M2C_FIELD(arg0, s16 *, 0x76)  = 0;
    M2C_FIELD(arg0, s32 *, 0x518) = arg2;
    if (func_020b6a5c(M2C_FIELD(arg0, s32 *, 0x50), arg2, arg0 + 0x54) != 0) {
        M2C_FIELD(arg0, s16 *, 0x74) = 1;
    }
    func_01ff9880(arg0 + 0xB4, &data_020f6c10, &data_020f6c30);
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
