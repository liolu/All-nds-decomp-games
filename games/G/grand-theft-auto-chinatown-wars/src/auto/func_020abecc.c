/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02033998();                            /* extern */
void **func_020a74b8();                             /* extern */

void func_020abecc(s32 arg0, s32 arg1) {
    void **temp_r0;

    if (arg1 != 0) {
        temp_r0 = func_020a74b8();
        M2C_FIELD(*temp_r0, M2C_UNK (**)(void **, s32), 0xEC)(temp_r0, 0);
        return;
    }
    func_020a74b8();
    func_02033998();
}
