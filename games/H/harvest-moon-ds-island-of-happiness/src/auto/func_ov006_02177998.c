#include "m2c.h"

M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02176eb8();      /* extern */
s32 func_ov006_02176f40();                          /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
extern M2C_UNK func_ov006_02177a0c;
extern M2C_UNK func_ov006_02181ee8;

void func_ov006_02177998(void) {
    s32 temp_r0;

    if (func_ov006_0218b9a4(1) != 0) {
        return;
    }
    if (func_ov006_0218b9a4(0) != 0) {
        return;
    }
    temp_r0 = func_ov006_02176f40();
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov006_02176eb8(0, 1);
            func_ov006_02176ea8(&func_ov006_02177a0c);
            return;
        case 1:
            func_ov006_02176eb8(1, 1);
            func_ov006_02176ea8(&func_ov006_02181ee8);
            return;
    }
}
