/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020310dc();                         /* extern */
s32 func_02031884();                             /* extern */
s32 func_02035ac8();                             /* extern */
M2C_UNK func_02035ae0();                         /* extern */
void *func_02035b14();                           /* extern */

void func_02031998(void) {
    s32 temp_r10;
    s32 temp_r9;
    s32 var_r5;
    s32 var_r6;
    void *temp_r0;

    var_r5 = 0;
    do {
        if ((var_r5 != 0x18) && (func_02035ac8(var_r5) != 0)) {
            temp_r0 = func_02035b14(var_r5);
            var_r6  = 0;
            if ((s32) M2C_FIELD(M2C_FIELD(temp_r0, void **, 4), s32 *, 0x28) > 0) {
                do {
                    temp_r9  = var_r6 * 0x4C;
                    temp_r10 = M2C_FIELD(temp_r0, s32 *, 0);
                    if (func_02031884(temp_r10 + temp_r9) == 1) {
                        func_020310dc(temp_r10 + temp_r9);
                    }
                    var_r6 += 1;
                } while (var_r6 < (s32) M2C_FIELD(M2C_FIELD(temp_r0, void **, 4), s32 *, 0x28));
            }
            if ((var_r5 != 0) && (var_r5 != 0xE)) {
                func_02035ae0(var_r5);
            }
        }
        var_r5 += 1;
    } while (var_r5 < 0x1A);
}
