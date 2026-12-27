#include "m2c.h"

extern s32 data_021cf9ac;

u8 func_020ae8c0(s32 arg0) {
    return M2C_FIELD((data_021cf9ac + arg0), u8 *, 0x7854);
}
