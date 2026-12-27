#include "m2c.h"

s32 func_ov006_02172818();                          /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02177f44();                      /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
extern M2C_UNK func_ov006_021776cc;
extern M2C_UNK func_ov006_02177dc0;

void func_ov006_02177d70(void) {
    s32 temp_r0;

    temp_r0 = func_ov006_02172818();
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov006_021861c8(7);
            func_ov006_02176ea8(&func_ov006_021776cc);
            return;
        case 1:
            func_ov006_021861c8(6);
            func_ov006_02177f44();
            func_ov006_02176ea8(&func_ov006_02177dc0);
            return;
    }
}
