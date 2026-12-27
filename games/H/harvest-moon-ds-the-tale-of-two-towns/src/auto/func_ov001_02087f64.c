/* compiler: dsi/1.2 */
#include "m2c.h"

extern s8 data_02051a2c;
extern M2C_UNK data_02052698;

void func_ov001_02087f64(void *arg0) {
    void *temp_lr;

    temp_lr                         = (M2C_UNK *) ((s8 *) &data_02052698 + (data_02051a2c << 7));
    M2C_FIELD(temp_lr, s8 *, 0x1C)  = (s8) M2C_FIELD(arg0, s8 *, 0x1C);
    M2C_FIELD(temp_lr, s16 *, 0x5C) = 9;
    M2C_FIELD(arg0, s32 *, 0x10)    = (s32) * ((M2C_UNK *) ((s8 *) &data_02052698 + (data_02051a2c << 7)));
    M2C_FIELD(arg0, s32 *, 0x14)    = (s32) (M2C_FIELD(temp_lr, s32 *, 4) + 0x100);
    M2C_FIELD(temp_lr, s16 *, 0x68) = 0;
}
