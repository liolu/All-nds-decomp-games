#include "m2c.h"

M2C_UNK func_ov003_020cbf00();                      /* extern */
M2C_UNK func_ov003_020cc660();                      /* extern */

void func_ov003_020cca88(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
    switch (temp_r1) {                              /* irregular */
        case 1:
            func_ov003_020cbf00(arg0);
            return;
        case 2:
            func_ov003_020cc660(arg0);
            return;
    }
}
