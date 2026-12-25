/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0204e454();
void func_0204f91c();
void func_0204e410();
extern M2C_UNK data_ov005_020c4d98;

void *func_ov005_020c1d6c(void *arg0) {
    s32 *var_r4;
    s32 temp_r0;
    s32 var_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov005_020c4d98;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x7C) > 0) {
        var_r4 = arg0 + 0x1C;
        var_r5 = 0;
        do {
            temp_r0 = *var_r4;
            if (temp_r0 != 0) {
                func_0204e454(temp_r0);
            }
            var_r5 += 1;
            var_r4 = (s32 *) ((s8 *) var_r4 + 0xC);
        } while (var_r5 < 8);
    }
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}
