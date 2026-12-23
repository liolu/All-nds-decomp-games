/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020cbe9c;

void func_02019278(void *arg0) {
    if ((M2C_FIELD(&data_020cbe9c, u16 *, 6) == 0) && (M2C_FIELD(&data_020cbe9c, u16 *, 4) != 0)) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0) =
            (s32) ((M2C_FIELD(&data_020cbe9c, u16 *, 0) - M2C_FIELD(arg0, s32 *, 0x18)) << 8);
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4) =
            (s32) ((M2C_FIELD(&data_020cbe9c, u16 *, 2) - M2C_FIELD(arg0, s32 *, 0x1C)) << 8);
    }
}
