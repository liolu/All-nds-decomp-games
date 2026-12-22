#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();                /* extern */
s32 func_0202f084();                  /* extern */
void *func_0202f0f0();                /* extern */
extern M2C_UNK data_020b0580;

s32 func_0204b268(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r5;
    void *temp_r0_2;

    temp_r0 = func_0202abf8(arg0, 0);
    var_r5  = 0;
    if (func_0202f084(&data_020b0580, temp_r0) != 0) {
        temp_r0_2 = func_0202f0f0(&data_020b0580, temp_r0);
        if (temp_r0_2 != NULL) {
            temp_r1 = M2C_FIELD(temp_r0_2, s32 *, 4);
            if (temp_r1 == 2) {
                var_r5 = M2C_FIELD(temp_r0_2, s32 *, 0x30);
            } else if (temp_r1 == 1) {
                var_r5 = M2C_FIELD(temp_r0_2, s32 *, 0x38);
            }
        }
    }
    func_0202ae80(arg0, var_r5);
    return 1;
}
