#include "m2c.h"

M2C_UNK func_ov006_021728a4();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
s32 func_ov006_021775b0();                          /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
M2C_UNK func_ov006_02186230();                      /* extern */
M2C_UNK func_ov006_0218747c(); /* extern */
extern s8 data_ov006_02195004;
extern M2C_UNK func_ov006_021817d8;
extern M2C_UNK func_ov006_021819b8;

void func_ov006_02181934(void) {
    s32 temp_r0;

    temp_r0 = func_ov006_021775b0();
    switch (temp_r0) {                              /* irregular */
        case 1:
            data_ov006_02195004 = 1;
            func_ov006_02176ea8(&func_ov006_021817d8);
            return;
        case 4:
            data_ov006_02195004 = 0;
            func_ov006_02186230();
            func_ov006_021861c8(9);
            func_ov006_0218747c(0xD, 1, 1, -1, 0);
            func_ov006_021728a4();
            func_ov006_02176ea8(&func_ov006_021819b8);
            return;
    }
}
