/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020adbdc;
extern M2C_UNK func_020685f4;

s32 func_0201f5fc(void *arg0) {
    s32 var_r2;

    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_020adbdc + (M2C_FIELD(arg0, s32 *, 0x78) * 4))),
                                                void **, 0xCC),
                                      void **, 0xB4),
                            void **, 0xC),
                  s32 *, 0x240) == 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (var_r2 == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_020685f4;
    }
    return var_r2;
}
