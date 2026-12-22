/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0206944c();                    /* extern */
M2C_UNK func_02069808();                    /* extern */
void *func_02080c5c();                              /* extern */

s32 func_020818a0(void) {
    s32 var_r4;
    void *temp_r0;

    if (func_02080c5c() != NULL) {
        temp_r0 = func_02080c5c();
        if (M2C_FIELD(temp_r0, s32 *, 0x2C) == 5) {
            func_0206944c(M2C_FIELD(temp_r0, s32 *, 0x1C), M2C_FIELD(temp_r0, s32 *, 0x24));
            var_r4 = M2C_FIELD(temp_r0, s32 *, 0x30);
            if (var_r4 < 6) {
                do {
                    func_02069808(M2C_FIELD(temp_r0, s32 *, 0x1C), var_r4);
                    var_r4 += 1;
                } while (var_r4 < 6);
            }
            M2C_FIELD(temp_r0, s32 *, 0x2C) = 4;
            return 1;
        }
    }
    return 0;
}
