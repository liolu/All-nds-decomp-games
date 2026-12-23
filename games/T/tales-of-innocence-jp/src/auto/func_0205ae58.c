/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
void **func_02011b54();                             /* extern */
M2C_UNK func_02011b64();                            /* extern */
M2C_UNK func_02014b28();                            /* extern */
s32 func_0205aebc();                        /* extern */
extern s32 data_021118a4;

s32 func_0205ae58(s32 arg0) {
    s32 var_r0;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    if (data_021118a4 != 0) {
        var_r0 = func_0205aebc(data_021118a4, arg0);
    } else {
        func_02011b48();
        temp_r0 = func_02011b54();
        var_r0  = M2C_FIELD(*temp_r0, s32(**)(void **, s32), 0x14)(temp_r0, arg0);
    }
    func_02011b48();
    temp_r0_2 = func_02011b54();
    if (M2C_FIELD(*temp_r0_2, s32(**)(void **, s32), 0x24)(temp_r0_2, var_r0) != 0) {
        do {
            func_02011b48();
            func_02011b64();
            func_02014b28();
            func_02011b48();
            temp_r0_3 = func_02011b54();
        } while (M2C_FIELD(*temp_r0_3, s32(**)(void **, s32), 0x24)(temp_r0_3, var_r0) != 0);
    }
    return var_r0;
}
