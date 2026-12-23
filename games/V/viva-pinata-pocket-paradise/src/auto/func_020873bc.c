/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01fff934();                                /* extern */
M2C_UNK func_01fff948();                         /* extern */
M2C_UNK func_02084d24();                 /* extern */
void *func_02084d60();                   /* extern */
M2C_UNK func_02087460();                      /* extern */

void func_020873bc(s32 arg0, s32 arg1) {
    s32 sp0;
    void *temp_r6;
    void *var_r4;

    sp0    = func_01fff934();
    var_r4 = func_02084d60(arg0, NULL);
    if (var_r4 != NULL) {
        do {
            temp_r6 = func_02084d60(arg0, var_r4);
            if (M2C_FIELD(var_r4, s32 *, 8) == arg1) {
                func_02084d24(arg0, var_r4);
                func_02087460(var_r4);
            }
            var_r4 = temp_r6;
        } while (temp_r6 != NULL);
    }
    func_01fff948(sp0);
}
