/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ad434();                     /* extern */
M2C_UNK func_020ad544();                            /* extern */
s32 func_020d7b00(); /* extern */
extern M2C_UNK data_0210b860;
extern M2C_UNK func_020ae018;

s32 func_020adf88(void) {
    M2C_FIELD(&data_0210b860, s32 *, 0x48) = 0x2D;
    if ((u32) (M2C_FIELD(&data_0210b860, s32 *, 0x20) - 4) <= 2U) {
        return 1;
    }
    func_020ad434(4);
    if (func_020d7b00(&func_020ae018, M2C_FIELD(&data_0210b860, s32 *, 0x38), (u16) M2C_FIELD(&data_0210b860, s32 *, 0x40),
                      M2C_FIELD(&data_0210b860, s32 *, 0x24), (s32) (u16) M2C_FIELD(&data_0210b860, s32 *, 0x3C), 1) == 2) {
        return 1;
    }
    func_020ad544();
    return 0;
}
