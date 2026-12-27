#include "m2c.h"

extern s32 data_021c0e20;

u8 func_020bbf78(s32 arg0) {
    return M2C_FIELD((data_021c0e20 + arg0), u8 *, 0x77a0);
}
