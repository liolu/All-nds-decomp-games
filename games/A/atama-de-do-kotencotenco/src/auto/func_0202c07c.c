/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_0201eedc();                            /* extern */
M2C_UNK func_0202c4ec(s32, s32, s32, s32, s32, s32); /* extern */

void func_0202c07c(void *arg0) {
    s32 var_r6;
    void **temp_r0;
    void **temp_r0_2;
    void *temp_r0_3;

    temp_r0 = M2C_FIELD(arg0, void ***, 0);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0x18)(temp_r0);
        temp_r0_2 = M2C_FIELD(arg0, void ***, 0);
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
    }
    func_0202c4ec(M2C_FIELD(arg0, s32 *, 0xCC), M2C_FIELD(arg0, s32 *, 0xB8), M2C_FIELD(arg0, s32 *, 0xBC),
                  M2C_FIELD(arg0, s32 *, 0xC0), M2C_FIELD(arg0, s32 *, 0xC4), M2C_FIELD(arg0, s32 *, 0xC8));
    var_r6 = 0;
    do {
        if (M2C_FIELD((arg0 + (var_r6 * 4)), s32 *, 0xD0) != 0) {
            func_0201eedc();
        }
        temp_r0_3 = arg0 + (var_r6 * 4);
        var_r6 += 1;
        M2C_FIELD(temp_r0_3, s32 *, 0xD0) = 0;
    } while (var_r6 < 2);
    if (M2C_FIELD(arg0, s32 *, 0xF4) != 0) {
        func_0201eedc();
    }
    if (M2C_FIELD(arg0, s32 *, 0xB4) != 0) {
        func_0201eedc();
    }
    M2C_FIELD(arg0, void ***, 0) = NULL;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
}
