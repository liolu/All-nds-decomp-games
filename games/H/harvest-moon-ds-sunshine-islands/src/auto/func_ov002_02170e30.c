#include "m2c.h"

s32 func_0205efc4();                             /* extern */
s32 func_0205f0b4();                             /* extern */
s32 func_ov002_02171890();          /* extern */
s32 func_ov002_02173398();           /* extern */
extern void *data_02150a9c;

s32 func_ov002_02170e30(void *arg0) {
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = M2C_FIELD(M2C_FIELD(data_02150a9c, void **, 0x154), s32 *, 0x5C4);
    var_r5  = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x68) != 0) && (temp_r4 != 0)) {
        if (func_ov002_02173398(arg0 + 0xB4, 1) == 0) {
            if ((func_ov002_02171890(arg0, temp_r4, func_0205efc4(M2C_FIELD(arg0, s32 *, 0x68))) != 0) &&
                (func_0205f0b4(M2C_FIELD(arg0, s32 *, 0x68)) != 0)) {
                var_r5 = 1;
            } else {
                var_r5 = 0;
            }
        }
    }
    return var_r5;
}
