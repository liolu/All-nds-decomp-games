/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02003640();                                /* extern */
void *func_ov001_021068f4();                      /* extern */
extern void *data_02052694;

void func_ov001_02085c1c(void) {
    u8 temp_r0;
    void *temp_r4;
    void *temp_r5;

    temp_r5                         = data_02052694;
    temp_r4                         = func_ov001_021068f4((u8) (M2C_FIELD(temp_r5, u8 *, 0x65) - 0x68));
    M2C_FIELD(temp_r5, s8 *, 0x1C)  = (s8) ((u32) (func_02003640() << 0x1E) >> 0x1D);
    M2C_FIELD(temp_r5, s32 *, 0xC)  = 0;
    M2C_FIELD(temp_r5, s32 *, 0x18) = (s32) M2C_FIELD(M2C_FIELD(data_02052694, void **, 0x4C), u16 *, 8);
    M2C_FIELD(temp_r4, s8 *, 0xC)   = 0;
    temp_r0                         = M2C_FIELD(temp_r4, u8 *, 0);
    if ((u32) temp_r0 >= 0x51U) {
        M2C_FIELD(temp_r4, s8 *, 5) = 2;
    } else if ((u32) temp_r0 >= 0x4CU) {
        M2C_FIELD(temp_r4, s8 *, 5) = 1;
    } else {
        M2C_FIELD(temp_r4, s8 *, 5) = 0;
    }
    M2C_FIELD(temp_r4, s8 *, 0xE)         = 1;
    M2C_FIELD(data_02052694, s32 *, 0x70) = (s32) (M2C_FIELD(data_02052694, s32 *, 0x70) & ~1);
    M2C_FIELD(data_02052694, s16 *, 0x5A) = 0;
}
