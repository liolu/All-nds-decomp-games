/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211237c();                                /* extern */
M2C_UNK func_02112390();                         /* extern */
s32 func_02120204();                                /* extern */
M2C_UNK func_02121ccc();                   /* extern */
s32 func_02121edc();                                /* extern */
extern void *data_022db538;
extern M2C_UNK func_021201f8;

s32 func_02120170(void) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 1;
    temp_r4 = func_0211237c();
    if (M2C_FIELD(data_022db538, u16 *, 0x526) == 0) {
        M2C_FIELD(data_022db538, s32 *, 0x5E4) = 0;
        M2C_FIELD(data_022db538, u16 *, 0x526) = 1U;
        if (func_02121edc() != 0) {
            func_02121ccc(&func_021201f8);
            var_r5 = 0;
        } else {
            var_r5 = func_02120204();
        }
    }
    func_02112390(temp_r4);
    return var_r5;
}
