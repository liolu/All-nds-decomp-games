/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007180();                    /* extern */
extern M2C_UNK data_027e0118;

s32 func_02006220(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 3) != 0) {
        func_02007180(M2C_FIELD(&data_027e0118, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x1C));
        func_02007180(M2C_FIELD(&data_027e0118, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x1C));
        M2C_FIELD(arg0, u8 *, 3) = 0U;
    }
    return M2C_FIELD(arg0, s32 *, 0x1C);
}
