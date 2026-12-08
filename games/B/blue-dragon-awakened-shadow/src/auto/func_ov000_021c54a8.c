/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern M2C_UNK data_ov000_021f60e0;

s32 func_ov000_021c54a8(void) {
    if (M2C_FIELD(&data_ov000_021f60e0, void **, 16) != NULL) {
        return M2C_FIELD(M2C_FIELD(&data_ov000_021f60e0, void **, 16), s32 *, 0x4);
    }
    return 0;
}
