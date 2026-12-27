/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0212fde0();                   /* extern */
M2C_UNK func_ov001_02130b54();               /* extern */
extern void *data_02052694;

s32 func_ov001_0207e15c(void) {
    void *temp_r4;

    temp_r4 = data_02052694;
    if ((M2C_FIELD(temp_r4, s32 *, 0xC) == 0) && (func_ov001_0212fde0(0x37) == 0) &&
        (M2C_FIELD(data_02052694, u16 *, 0x56) & 2)) {
        M2C_FIELD(data_02052694, s32 *, 0x70) = (s32) ((M2C_FIELD(data_02052694, s32 *, 0x70) & ~0x700) | 0x100);
        M2C_FIELD(data_02052694, s32 *, 0x74) = (s32) (M2C_FIELD(data_02052694, s32 *, 0x74) | 8);
        M2C_FIELD(temp_r4, s32 *, 8)          = 0x1B8;
        M2C_FIELD(temp_r4, s32 *, 0xC)        = 1;
        func_ov001_02130b54(0x75);
        return 1;
    }
    return 0;
}
