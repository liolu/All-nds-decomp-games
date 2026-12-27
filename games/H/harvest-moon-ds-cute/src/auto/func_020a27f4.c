#include "m2c.h"

extern s32 data_021cf9ac;

u8 func_020a27f4(s32 *arg0) {
    return M2C_FIELD((((*arg0 - 1) * 0x28) + data_021cf9ac), u8 *, 0x52a4);
}
