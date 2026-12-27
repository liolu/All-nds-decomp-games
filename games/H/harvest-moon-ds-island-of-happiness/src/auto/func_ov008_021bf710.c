#include "m2c.h"

extern void *data_ov008_021fd3a4;

s32 func_ov008_021bf710(s32 arg0, s32 arg1) {
    if (data_ov008_021fd3a4 == NULL) {
        return 0;
    }
    M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x90) = arg0;
    M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x94) = arg1;
    return 1;
}
