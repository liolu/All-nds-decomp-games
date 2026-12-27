#include "m2c.h"

extern s32 data_0227edfc;

u8 func_02103998(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x30) + data_0227edfc), u8 *, 0x1D);
}
