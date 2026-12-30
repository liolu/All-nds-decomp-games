#include "m2c.h"

s32 func_020095e8();              /* extern */
s32 func_0209a730();                       /* extern */
s32 func_020a35a0();                          /* extern */
extern M2C_UNK data_02100d20;
extern M2C_UNK data_02113694;

s32 func_02013220(void *arg0) {
    if ((func_0209a730(&data_02113694) != 0) && (func_020095e8(&data_02100d20, 0xA) != 0)) {
        M2C_FIELD(arg0, s8 *, 0x36D2) = 1;
    }
    if (func_020a35a0(arg0 + 4) == 0) {
        return 3;
    }
    return 0;
}
