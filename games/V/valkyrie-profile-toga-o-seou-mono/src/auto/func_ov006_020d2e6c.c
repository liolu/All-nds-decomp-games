#include "m2c.h"

M2C_UNK func_ov006_020d1350();                      /* extern */
M2C_UNK func_ov006_020d1e34();                      /* extern */
M2C_UNK func_ov006_020d274c();                      /* extern */

void func_ov006_020d2e6c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
    switch (temp_r1) {                              /* irregular */
        case 1:
            func_ov006_020d1350(arg0);
            return;
        case 2:
            func_ov006_020d1e34(arg0);
            return;
        case 3:
            func_ov006_020d274c(arg0);
            return;
    }
}
