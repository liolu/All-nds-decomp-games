#include "m2c.h"

extern void *data_ov008_021fdccc;

s32 func_ov008_021cb0e0(s32 arg0) {
    if (data_ov008_021fdccc == NULL) {
        return 0;
    }
    M2C_FIELD(data_ov008_021fdccc, s32 *, 0x608) = arg0;
    return 1;
}
