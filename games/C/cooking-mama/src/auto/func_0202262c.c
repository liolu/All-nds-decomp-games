/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

u8 *func_02019598();                             /* extern */
void *func_02019758();                              /* extern */
s32 func_0202f7e0();                                /* extern */

s32 func_0202262c(void) {
    s32 var_r9;
    s32 var_r8;
    void *temp_r7;
    s32 temp_r6;
    s32 var_r3;
    u8 temp_r2;
    s32 temp_r0;
    u8 *var_r0;

    var_r8  = 0;
    temp_r7 = func_02019758();
    temp_r6 = func_0202f7e0();
    var_r9  = 0;
    if (M2C_FIELD(temp_r7, s32 *, 0x18) != 0) {
        do {
            temp_r0 = ((struct {
                          u8 p[0x18];
                          s32 v[1];
                      } *) (temp_r7))
                          ->v[var_r9];
            if (temp_r0 > 0x128) {
                var_r8  = 1;
                var_r0  = func_02019598(temp_r0 - 0x129);
                temp_r2 = *var_r0;
                var_r3  = 0;
                if ((s32) temp_r2 > 0) {
                    do {
                        if (((struct {
                                u8 p[0xC];
                                u8 v[1];
                            } *) (temp_r6))
                                ->v[(M2C_FIELD(var_r0, u8 *, 8) * 2)] == 0) {
                            return 2;
                        }
                        var_r3 += 1;
                        var_r0 += 0x18;
                    } while (var_r3 < (s32) temp_r2);
                }
            }
            var_r9 += 1;
        } while (!(((struct {
                       u8 p[0x18];
                       s32 v[1];
                   } *) (temp_r7))
                       ->v[var_r9] == 0));
    }
    return var_r8;
}
