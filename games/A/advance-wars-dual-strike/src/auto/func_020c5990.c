/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02003030();                    /* extern */
M2C_UNK func_020cb194();                 /* extern */
M2C_UNK func_020cb2e4();         /* extern */

void func_020c5990(void *arg0, void *arg1) {
    s16 temp_r0;
    s16 temp_r0_3;
    s32 var_r1;
    s32 var_r2;
    s32 var_r6;
    s32 var_r6_2;
    u32 temp_r0_2;
    u32 temp_r0_4;

    temp_r0 = M2C_FIELD(arg0, s16 *, 8);
    if (temp_r0 == 0) {
        var_r6 = 0;
    } else {
        var_r6 = func_02003030(temp_r0 - 1, 0xA) + 1;
    }
    temp_r0_2 = (u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 6) << 0x19) >> 0x19;
    if (temp_r0_2 == 0) {
        var_r1 = 0;
    } else {
        var_r1 = func_02003030(temp_r0_2 - 1, 0xA) + 1;
    }
    func_020cb194(M2C_FIELD(arg0, void **, 0), var_r1 - var_r6);
    if (arg1 == NULL) {
        return;
    }
    temp_r0_3 = M2C_FIELD(arg1, s16 *, 8);
    if (temp_r0_3 == 0) {
        var_r6_2 = 0;
    } else {
        var_r6_2 = func_02003030(temp_r0_3 - 1, 0xA) + 1;
    }
    temp_r0_4 = (u32) (M2C_FIELD(M2C_FIELD(arg1, void **, 0), u16 *, 6) << 0x19) >> 0x19;
    if (temp_r0_4 == 0) {
        var_r2 = 0;
    } else {
        var_r2 = func_02003030(temp_r0_4 - 1, 0xA) + 1;
    }
    func_020cb2e4(M2C_FIELD(arg0, void **, 0), M2C_FIELD(arg1, void **, 0), var_r2 - var_r6_2);
}
