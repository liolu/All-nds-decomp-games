/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020c0d78();                 /* extern */

void func_020c0e0c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x30);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_020c0d78(arg0, 1);
            return;
        case 2:
            func_020c0d78(arg0, 3);
            return;
    }
}
