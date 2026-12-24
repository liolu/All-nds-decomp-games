/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();               /* extern */
extern M2C_UNK data_021e1164;

void func_ov152_02236d98(void *arg0) {
    if (M2C_FIELD(&data_021e1164, void **, 0x54) != NULL) {
        func_0200c408(M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(M2C_FIELD(&data_021e1164, void **, 0x54), s16 *, 0x18) - 4,
                      M2C_FIELD(M2C_FIELD(&data_021e1164, void **, 0x54), s16 *, 0x1A) - 4);
    }
}
