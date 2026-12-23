/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0208d3a8;

s32 func_0202086c(void) {
    void *temp_r1;

    temp_r1                         = M2C_FIELD(M2C_FIELD(M2C_FIELD((M2C_FIELD(&data_0208d3a8, void **, 4) +
                                             (M2C_FIELD(M2C_FIELD(&data_0208d3a8, void **, 4), s32 *, 4) * 4)),
                                                                    void **, 0x10),
                                                          void **, 0xCC),
                                                void **, 0xB4);
    M2C_FIELD(temp_r1, s32 *, 0x48) = (s32) M2C_FIELD(temp_r1, s32 *, 0x4C);
    M2C_FIELD(temp_r1, s32 *, 0x50) = (s32) M2C_FIELD(temp_r1, s32 *, 0x54);
    return 0;
}
