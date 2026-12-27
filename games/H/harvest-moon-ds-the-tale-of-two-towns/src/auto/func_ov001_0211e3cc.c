/* compiler: dsi/1.2 */
#include "m2c.h"

extern void *data_02052694;
extern u8 data_0205a6b0;
extern M2C_UNK data_ov001_0219c4fc;

void func_ov001_0211e3cc(void) {
    if (M2C_FIELD(data_02052694, u8 *, 0x34) == data_0205a6b0) {
        M2C_FIELD(&data_ov001_0219c4fc, s32 *, 0x14) = 1;
    }
}
