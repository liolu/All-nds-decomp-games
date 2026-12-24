/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02067bbc();                            /* extern */
s32 func_02067f78();         /* extern */

void func_0206a628(void *arg0) {
    s32 temp_ip;
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r6;
    void *var_r5;

    if (M2C_FIELD(arg0, s32 *, 0x41C) == 0) {
        return;
    }
    func_02067bbc();
    var_r5 = arg0;
    var_r6 = 0;
    do {
        M2C_FIELD(var_r5, s32 *, 0x1C) = -1;
        if (M2C_FIELD(var_r5, s32 *, 0x18) != 0) {
            temp_r0 = M2C_FIELD(var_r5, s32 *, 4);
            switch (temp_r0) {                      /* irregular */
                case 0:
                    M2C_FIELD(var_r5, s32 *, 0x1C) = func_02067f78(
                        M2C_FIELD(arg0, s32 *, 0x41C), M2C_FIELD(var_r5, s32 *, 8), M2C_FIELD(var_r5, s32 *, 0xC),
                        M2C_FIELD(var_r5, s32 *, 0x10), M2C_FIELD(var_r5, s32 *, 0x14));
                    break;
                case 1:
                    temp_ip = M2C_FIELD(var_r5, s32 *, 0x14);
                    temp_r3 = M2C_FIELD(var_r5, s32 *, 0x10);
                    M2C_FIELD(var_r5, s32 *, 0x1C) =
                        func_02067f78(M2C_FIELD(arg0, s32 *, 0x41C), M2C_FIELD(var_r5, s32 *, 8) - temp_r3,
                                      M2C_FIELD(var_r5, s32 *, 0xC) - temp_ip, temp_r3 * 2, temp_ip * 2);
                    break;
            }
        }
        var_r6 += 1;
        var_r5 += 0x20;
    } while (var_r6 < 0x20);
}
