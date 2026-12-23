/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e477c();                    /* extern */
s32 func_020ef128();                                /* extern */
M2C_UNK func_020fb2cc();                            /* extern */
extern M2C_UNK data_0215fe70;

void func_020e5f78(void) {
    func_020fb2cc();
    M2C_FIELD(&data_0215fe70, s32 *, 4) = func_020ef128();
    func_020e477c(9, 0xFFFE8515);
    *M2C_FIELD(&data_0215fe70, s32 **, 0) = 0;
}
