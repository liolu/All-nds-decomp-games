#include "m2c.h"

s32 func_ov008_021bfb6c();                          /* extern */
extern void *data_ov008_021fd3a4;

s32 func_ov008_021bf8e8(s32 arg0) {
    if (data_ov008_021fd3a4 == NULL) {
        return 0;
    }
    if (!(M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x668) & (1 << arg0))) {
        return 0;
    }
    return func_ov008_021bfb6c();
}
