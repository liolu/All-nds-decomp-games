#include "m2c.h"

s32 func_ov006_02172818();                          /* extern */
M2C_UNK func_ov006_021728a4();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
M2C_UNK func_ov006_0218747c(); /* extern */
extern M2C_UNK func_ov006_021781bc;
extern M2C_UNK func_ov006_021782f8;

void func_ov006_02178154(void) {
    s32 temp_r0;

    temp_r0 = func_ov006_02172818();
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov006_021861c8(7);
            func_ov006_02176ea8(&func_ov006_021781bc);
            return;
        case 1:
            func_ov006_021861c8(6);
            func_ov006_0218747c(0x18, 0, 1, -1, 0);
            func_ov006_021728a4();
            func_ov006_02176ea8(&func_ov006_021782f8);
            return;
    }
}
