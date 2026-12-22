#include "m2c.h"

s32 func_02001138();                        /* extern */
M2C_UNK func_0200a5dc();                      /* extern */
extern M2C_UNK data_0208b328;

void func_0200a4cc(void *arg0, u8 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;

    M2C_FIELD(arg0, u8 *, 0)     = arg1;
    M2C_FIELD(arg0, s8 *, 1)     = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = arg3;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg2;
    temp_r0                      = *((M2C_UNK *) ((s8 *) &data_0208b328 + (M2C_FIELD(arg0, u8 *, 0) * 4)));
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x18) = func_02001138(temp_r0, arg4);
    func_0200a5dc(arg0);
}
