/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0200cf48();                  /* extern */
extern M2C_UNK data_020bc18c;
extern M2C_UNK data_020bc1a8;
extern M2C_UNK func_020685f4;

s32 func_0201ef00(void *arg0) {
    if (M2C_FIELD(&data_020bc18c, u8 *, 0xA) == 0) {
        return 1;
    }
    if (func_0200cf48(M2C_FIELD(arg0, s32 *, 0x7C), &data_020bc1a8) != 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_020685f4;
        return 0;
    }
    return 1;
}
