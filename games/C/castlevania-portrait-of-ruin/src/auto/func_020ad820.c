/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0209d85c();                                /* extern */
M2C_UNK func_0209d870();                         /* extern */
s32 func_020ad8b4();                                /* extern */
M2C_UNK func_020af40c();                   /* extern */
s32 func_020af61c();                                /* extern */
extern void *data_021cd3b8;
extern M2C_UNK func_020ad8a8;

s32 func_020ad820(void) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 1;
    temp_r4 = func_0209d85c();
    if (M2C_FIELD(data_021cd3b8, u16 *, 0x526) == 0) {
        M2C_FIELD(data_021cd3b8, s32 *, 0x5E4) = 0;
        M2C_FIELD(data_021cd3b8, u16 *, 0x526) = 1U;
        if (func_020af61c() != 0) {
            func_020af40c(&func_020ad8a8);
            var_r5 = 0;
        } else {
            var_r5 = func_020ad8b4();
        }
    }
    func_0209d870(temp_r4);
    return var_r5;
}
