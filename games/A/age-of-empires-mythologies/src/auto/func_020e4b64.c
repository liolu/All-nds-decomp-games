/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020de4b0();                                /* extern */
M2C_UNK func_02113fb0();                         /* extern */
extern M2C_UNK data_0215fe50;

void func_020e4b64(void) {
    if (M2C_FIELD(&data_0215fe50, void **, 4) != NULL) {
        if (M2C_FIELD(M2C_FIELD(&data_0215fe50, void **, 4), u16 *, 4) == 1) {
            M2C_FIELD(&data_0215fe50, void **, 4) = NULL;
            return;
        }
        if (func_020de4b0() == 0) {
            do {
                func_02113fb0(0xA);
            } while (func_020de4b0() == 0);
        }
        M2C_FIELD(&data_0215fe50, void **, 4) = NULL;
    }
}
