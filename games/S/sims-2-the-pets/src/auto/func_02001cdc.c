/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020017b0();                          /* extern */
s32 func_02001c94();                     /* extern */
M2C_UNK func_02001dcc();                            /* extern */

void func_02001cdc(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    void *var_r1;
    void *var_r1_2;
    void *var_r2;
    void *var_r2_2;

    if (func_020017b0() != 0) {
        temp_r0 = func_02001c94(arg0, func_020017b0(arg0));
        temp_r1 = M2C_FIELD(arg0, s32 *, 4) & 8;
        if (temp_r1 != 0) {
            var_r2 = M2C_FIELD(arg0, void **, 0x14);
        } else {
            var_r2 = NULL;
        }
        if (var_r2 != NULL) {
            if (temp_r1 != 0) {
                var_r1 = M2C_FIELD(arg0, void **, 0x14);
            } else {
                var_r1 = NULL;
            }
            M2C_FIELD(var_r1, s32 *, 0x28) = temp_r0;
            return;
        }
        if (temp_r1 != 0) {
            var_r2_2 = NULL;
        } else {
            var_r2_2 = M2C_FIELD(arg0, void **, 0x14);
        }
        if (var_r2_2 == NULL) {
            return;
        }
        if (temp_r1 != 0) {
            var_r1_2 = NULL;
        } else {
            var_r1_2 = M2C_FIELD(arg0, void **, 0x14);
        }
        M2C_FIELD(var_r1_2, s32 *, 0x10) = temp_r0;
        return;
    }
    func_02001dcc();
}
