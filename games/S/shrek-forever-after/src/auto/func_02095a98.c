/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0211aec4;

void func_02095a98(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_0211aec4;
        M2C_FIELD(arg1, u8 *, 4)       = (u8) M2C_FIELD(arg0, u8 *, 4);
    }
}
