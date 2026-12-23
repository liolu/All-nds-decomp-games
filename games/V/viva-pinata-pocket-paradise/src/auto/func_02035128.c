/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02034c8c();                            /* extern */
M2C_UNK func_02034cdc();                            /* extern */
M2C_UNK func_020350c8();                            /* extern */
extern M2C_UNK data_020c3210;

void func_02035128(void) {
    func_02034cdc();
    func_02034c8c();
    if (M2C_FIELD(&data_020c3210, s32 *, 4) == 0) {
        func_020350c8();
    }
}
