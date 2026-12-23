/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0208d3a8;

s32 func_02020800(void) {
    if (!(8 & M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD((M2C_FIELD(&data_0208d3a8, void **, 4) +
                                                       (M2C_FIELD(M2C_FIELD(&data_0208d3a8, void **, 4), s32 *, 4) * 4)),
                                                      void **, 0x10),
                                            void **, 0xCC),
                                  void **, 0xB4),
                        s32 *, 0xB4))) {
        return 1;
    }
    return 0;
}
