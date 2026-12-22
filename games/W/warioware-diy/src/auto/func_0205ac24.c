#include "m2c.h"

M2C_UNK func_020a84b0();                            /* extern */

void func_0205ac24(void *arg0) {
    s32 temp_r0;

    temp_r0 = *M2C_FIELD(arg0, s32 **, 0);
    switch (temp_r0) {                              /* irregular */
        case 0:
            return;
        case 1:
            if (M2C_FIELD(arg0, s32 *, 8) != 0) {
                func_020a84b0();
            }
            M2C_FIELD(arg0, s32 *, 8) = 0;
            return;
    }
}
