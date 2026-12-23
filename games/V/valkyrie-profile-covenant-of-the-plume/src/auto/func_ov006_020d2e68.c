#include "m2c.h"

M2C_UNK func_ov006_020d134c();                      /* extern */
M2C_UNK func_ov006_020d1e30();                      /* extern */
M2C_UNK func_ov006_020d2748();                      /* extern */

void func_ov006_020d2e68(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
    switch (temp_r1) {                              /* irregular */
        case 1:
            func_ov006_020d134c(arg0);
            return;
        case 2:
            func_ov006_020d1e30(arg0);
            return;
        case 3:
            func_ov006_020d2748(arg0);
            return;
    }
}
