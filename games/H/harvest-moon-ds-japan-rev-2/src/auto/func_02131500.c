/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c3020();                             /* extern */
extern M2C_UNK data_02162720;
extern void *data_022bebb0;

void func_02131500(void *arg0, s16 arg1) {
    void *temp_r3;

    M2C_FIELD(arg0, s16 *, 0x14) = arg1;
    temp_r3                      = (M2C_UNK *) ((s8 *) &data_02162720 + (arg1 * 8));
    M2C_FIELD(arg0, u16 *, 0xE)  = (u16) M2C_FIELD(temp_r3, u16 *, 4);
    M2C_FIELD(arg0, u16 *, 0xC)  = (u16) M2C_FIELD(temp_r3, u16 *, 4);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) * ((M2C_UNK *) ((s8 *) &data_02162720 + (arg1 * 8)));
    M2C_FIELD(arg0, s32 *, 4)    = func_020c3020(M2C_FIELD(temp_r3, u16 *, 4));
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, void **, 0)  = (void *) data_022bebb0;
    data_022bebb0                = arg0;
}
