/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02095b90(s32 arg0, s32 arg1) {
    s32 temp_lr;
    s32 var_r1;
    s32 var_r5;

    var_r1 = arg1;
    if (var_r1 == 0) {
        return;
    }
    do {
        var_r5 = 0;
        if ((s32) M2C_FIELD(var_r1, u8 *, 0x19) > 0) {
            do {
                if (((struct {
                        u8 p[0x1A];
                        u16 v[1];
                    } *) (var_r1))
                        ->v[var_r5] &
                    0x100) {
                    temp_lr                         = var_r5 >> 5;
                    *(s32 *) (arg0 + (temp_lr * 4)) = *(s32 *) (arg0 + (temp_lr * 4)) | (1 << (var_r5 & 0x1F));
                }
                var_r5 += 1;
            } while (var_r5 < (s32) M2C_FIELD(var_r1, u8 *, 0x19));
        }
        var_r1 = M2C_FIELD(var_r1, s32 *, 0x10);
    } while (var_r1 != 0);
}
