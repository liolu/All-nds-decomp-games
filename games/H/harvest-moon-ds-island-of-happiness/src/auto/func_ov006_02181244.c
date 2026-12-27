#include "m2c.h"

M2C_UNK func_ov006_021728a4();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
s32 func_ov006_021775b0();                          /* extern */
M2C_UNK func_ov006_0217766c();                      /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
M2C_UNK func_ov006_02186230();                      /* extern */
M2C_UNK func_ov006_0218747c(); /* extern */
extern s8 data_ov006_02194ffc;
extern M2C_UNK func_ov006_02181104;
extern M2C_UNK func_ov006_0218131c;

void func_ov006_02181244(void) {
    s32 temp_r0;

    temp_r0 = func_ov006_021775b0();
    switch (temp_r0) {                              /* irregular */
        case 3:
            data_ov006_02194ffc = 1;
            func_ov006_02186230();
            func_ov006_0217766c();
            func_ov006_02176ea8(&func_ov006_02181104);
            return;
        case 4:
            data_ov006_02194ffc = 0;
            func_ov006_02186230();
            func_ov006_021861c8(9);
            func_ov006_0218747c(0xD, 1, 1, -1, 0);
            func_ov006_021728a4();
            func_ov006_02176ea8(&func_ov006_0218131c);
            return;
        case 5:
            data_ov006_02194ffc = 0;
            func_ov006_02186230();
            func_ov006_021861c8(0x12);
            func_ov006_0218747c(0xE, 1, 1, -1, 0);
            func_ov006_021728a4();
            func_ov006_02176ea8(&func_ov006_0218131c);
            return;
    }
}
