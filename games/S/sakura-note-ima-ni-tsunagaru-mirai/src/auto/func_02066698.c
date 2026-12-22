#include "m2c.h"

s32 func_0206fbe0();                       /* extern */
s32 func_02070690(); /* extern */
extern M2C_UNK data_021c2890;

s32 func_02066698(void *arg0) {
    if ((func_0206fbe0(&data_021c2890) == 0) && (func_02070690(&data_021c2890, arg0 + 0x8E0, M2C_FIELD(arg0, u16 *, 0x954),
                                                               M2C_FIELD(arg0, s32 *, 0x1C), 0x7D0, 1, 0, 0) != -1)) {
        return 1;
    }
    return 0;
}
