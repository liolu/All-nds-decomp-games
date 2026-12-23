/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01fff934();                                /* extern */
M2C_UNK func_01fff948();                         /* extern */
M2C_UNK func_02084d24();                 /* extern */
void *func_02084d60();                      /* extern */

void *func_02087400(s32 arg0) {
    s32 temp_r6;
    void *temp_r0;
    void *temp_r2;

    temp_r6 = func_01fff934();
    temp_r0 = func_02084d60(arg0, 0);
    if (temp_r0 != NULL) {
        func_02084d24(arg0, temp_r0);
        temp_r2                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r2, s32 *, 0x10C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x10C) - 1);
    }
    func_01fff948(temp_r6);
    return temp_r0;
}
