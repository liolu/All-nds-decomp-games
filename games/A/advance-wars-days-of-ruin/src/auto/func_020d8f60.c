#include "m2c.h"

s32 func_020adff4();                                /* extern */
s32 func_ov000_02174d50();                          /* extern */
extern void *data_0212c36c;

s32 func_020d8f60(void) {
    s16 temp_r0;

    temp_r0 = M2C_FIELD(data_0212c36c, s16 *, 2);
    switch (temp_r0) {                              /* irregular */
        case 1:
            return func_ov000_02174d50();
        case 2:
            return func_020adff4();
        default:
            return 0;
    }
}
