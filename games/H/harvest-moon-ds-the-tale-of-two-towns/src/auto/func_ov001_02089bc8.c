/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa5e0();             /* extern */
s32 func_02003640();                                /* extern */
extern M2C_UNK data_0203f810;
extern void *data_02052694;
extern M2C_UNK data_ov001_0216cf98;

void func_ov001_02089bc8(void) {
    void *temp_r4;

    temp_r4                               = data_02052694;
    M2C_FIELD(&data_0203f810, void **, 0) = temp_r4;
    M2C_FIELD(temp_r4, s16 *, 0x5C)       = 1;
    M2C_FIELD(temp_r4, s32 *, 0x18)       = (s32) M2C_FIELD(M2C_FIELD(data_02052694, void **, 0x4C), u16 *, 8);
    func_01ffa5e0(data_02052694 + 0x20, 0x13);
    M2C_FIELD(temp_r4, s32 *, 0)              = 0x10800;
    M2C_FIELD(temp_r4, s32 *, 4)              = 0x18C00;
    M2C_FIELD(temp_r4, s8 *, 0x1C)            = (s8) ((u32) (func_02003640() << 0x1E) >> 0x1D);
    M2C_FIELD(data_02052694, s16 *, 0x5A)     = (s16) ((func_02003640() & 0x7F) + 0x3C);
    M2C_FIELD(&data_0203f810, s8 *, 0x1C)     = 3;
    M2C_FIELD(&data_0203f810, s16 *, 0x1A)    = 0x1E;
    M2C_FIELD(&data_0203f810, s8 *, 0x20)     = 0;
    M2C_FIELD(&data_0203f810, s32 *, 0x30)    = (s32) (M2C_FIELD(&data_0203f810, s32 *, 0x30) & ~0x80000000);
    M2C_FIELD(&data_ov001_0216cf98, s32 *, 8) = 0;
}
