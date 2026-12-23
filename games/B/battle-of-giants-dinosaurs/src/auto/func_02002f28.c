/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02002ef0();                          /* extern */
extern M2C_UNK data_020c1760;

s32 func_02002f28(void) {
    if ((func_02002ef0(M2C_FIELD(&data_020c1760, void **, 4)) != 0) ||
        (M2C_FIELD(M2C_FIELD(&data_020c1760, void **, 4), s8 *, 0x135A) == -1)) {
        return 1;
    }
    return 0;
}
