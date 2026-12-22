/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ad544();                            /* extern */
s32 func_020d7b00(); /* extern */
extern M2C_UNK data_0210b860;
extern M2C_UNK func_020ae834;

s32 func_020ae7d0(void) {
    if (func_020d7b00(&func_020ae834, M2C_FIELD(&data_0210b860, s32 *, 0x38), (u16) M2C_FIELD(&data_0210b860, s32 *, 0x40),
                      M2C_FIELD(&data_0210b860, s32 *, 0x24), (s32) (u16) M2C_FIELD(&data_0210b860, s32 *, 0x3C), 1) == 2) {
        return 1;
    }
    func_020ad544();
    return 0;
}
