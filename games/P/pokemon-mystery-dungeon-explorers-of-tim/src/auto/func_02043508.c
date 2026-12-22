#include "m2c.h"

extern s32 data_020a87a4;

s32 func_02043508(s32 arg0) {
    return M2C_FIELD((data_020a87a4 + (arg0 * 4)), s32 *, 0x228);
}
