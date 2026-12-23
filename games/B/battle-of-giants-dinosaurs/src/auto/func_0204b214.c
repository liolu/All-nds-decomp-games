/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c6240;

void func_0204b214(void) {
    if (M2C_FIELD(M2C_FIELD(&data_020c6240, void **, 0xC), u16 *, 6) != 0) {
        if (M2C_FIELD(&data_020c6240, M2C_UNK(**)(), 0) != NULL) {
            M2C_FIELD(&data_020c6240, M2C_UNK(**)(), 0)();
        }
        M2C_FIELD(M2C_FIELD(&data_020c6240, void **, 0xC), s16 *, 0xC) = 1;
        M2C_FIELD(M2C_FIELD(&data_020c6240, void **, 0xC), u16 *, 6)   = 0U;
        M2C_FIELD(M2C_FIELD(&data_020c6240, void **, 0xC), s16 *, 0xA) = 0;
    }
}
