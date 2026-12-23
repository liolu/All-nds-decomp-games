/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020adbcc;
extern M2C_UNK data_020adbdc;

s32 func_02020514(void) {
    if (M2C_FIELD(&data_020adbcc, s32 *, 0xC) != 0) {
        return M2C_FIELD(
            M2C_FIELD(
                M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_020adbdc + (M2C_FIELD(&data_020adbcc, s32 *, 4) * 4))), void **, 0xCC),
                void **, 0xB4),
            s32 *, 0x1D8);
    }
    return 0;
}
