/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0203d0cc();   /* extern */
M2C_UNK func_0204e330();           /* extern */
extern M2C_UNK data_02141120;
extern void *data_021420d0;
extern M2C_UNK data_02144d58;
extern M2C_UNK data_02146d58;

void func_0209f514(void) {
    s32 var_r3;
    s32 var_r4;

    var_r4 = 6;
    var_r3 = 0;
loop_1:
    if (!(M2C_FIELD(&data_02146d58, u8 *, 0x148) & (1 << var_r3))) {
        var_r4 = var_r3;
    } else {
        var_r3 += 1;
        if (var_r3 < 6) {
            goto loop_1;
        }
    }
    func_0204e330((var_r4 * 0x58C) + (s32) &data_02144d58 + 8, M2C_FIELD(data_021420d0, s32 *, 0x1C), 0x180);
    func_0203d0cc(M2C_FIELD(&data_02141120, s32 *, 0x154), 0x3D, 0, (u8) var_r4);
    M2C_FIELD(&data_02146d58, u8 *, 0x148) = (u8) (M2C_FIELD(&data_02146d58, u8 *, 0x148) | (1 << var_r4));
}
