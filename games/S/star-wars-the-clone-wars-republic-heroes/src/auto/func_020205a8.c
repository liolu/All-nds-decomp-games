/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0208d3a8;

s32 func_020205a8(void) {
    return M2C_FIELD(
        M2C_FIELD((M2C_FIELD(&data_0208d3a8, void **, 4) + (M2C_FIELD(M2C_FIELD(&data_0208d3a8, void **, 4), s32 *, 4) * 4)),
                  void **, 0x10),
        s32 *, 0xF0);
}
