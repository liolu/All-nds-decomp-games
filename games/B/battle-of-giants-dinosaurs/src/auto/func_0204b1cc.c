/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c6240;

void func_0204b1cc(s32 arg0) {
    if (M2C_FIELD(M2C_FIELD(&data_020c6240, void **, 0xC), u16 *, 6) == 0) {
        if (M2C_FIELD(&data_020c6240, M2C_UNK(**)(void *), 4) != NULL) {
            M2C_FIELD(&data_020c6240, M2C_UNK(**)(void *),
                      4)(M2C_FIELD(&data_020c6240, void **, 0xC) + 0x4D4 + (0x590 * arg0));
        }
        M2C_FIELD(M2C_FIELD(&data_020c6240, void **, 0xC), s16 *, 0xC) = 0x16;
        M2C_FIELD(M2C_FIELD(&data_020c6240, void **, 0xC), u16 *, 6)   = (u16) (1 << arg0);
        M2C_FIELD(M2C_FIELD(&data_020c6240, void **, 0xC), s16 *, 8)   = 0x321;
    }
}
