/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov000_0208ed68;

s32 func_ov000_02086f78(s32 arg0) {
    if (((s32) (*(u16 *) 0x02FFFFA8 & 0x8000) >> 0xF) != 0) {
        return 0;
    }
    if (arg0 == (arg0 & M2C_FIELD(M2C_FIELD(&data_ov000_0208ed68, void **, 4), u16 *, 0x34))) {
        return 1;
    }
    return 0;
}
