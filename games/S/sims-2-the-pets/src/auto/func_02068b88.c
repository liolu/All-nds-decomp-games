/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02000f50();                     /* extern */
s32 func_02031d84();                         /* extern */
s32 func_0203a3c4();               /* extern */
extern M2C_UNK data_020fd1f8;
extern M2C_UNK data_02116cb4;

s32 func_02068b88(s32 arg0, s32 arg1, void *arg2) {
    s32 var_r0;
    s32 var_r0_2;
    void *temp_r0;

    temp_r0 = func_02000f50(&data_02116cb4);
    if (temp_r0 != NULL) {
        var_r0_2 = func_02031d84(0x30);
        if (var_r0_2 != 0) {
            var_r0_2 =
                func_0203a3c4(var_r0_2, *((M2C_UNK *) ((s8 *) &data_020fd1f8 + (M2C_FIELD(temp_r0, s16 *, 0x12) * 4))), 0);
        }
        if (var_r0_2 != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            M2C_FIELD(arg2, u16 *, 0x3C) = (u16) (M2C_FIELD(arg2, u16 *, 0x3C) | 2);
        }
        return var_r0;
    }
    return 0;
}
