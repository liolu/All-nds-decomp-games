/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_02052698;

s32 func_ov001_02084ae4(s32 arg0) {
    u8 temp_r0;
    void *temp_r1;

    if ((arg0 >= 0x68) && (arg0 < 0x84)) {
        temp_r1 = (M2C_UNK *) ((s8 *) &data_02052698 + (arg0 << 7));
        if ((s32) M2C_FIELD(temp_r1, s16 *, 0x5A) > 0) {
            temp_r0 = M2C_FIELD(temp_r1, u8 *, 0x31);
            if (((u32) temp_r0 >= 2U) && ((u32) temp_r0 <= 6U)) {
                return 0x800;
            }
        }
    }
    return 0;
}
