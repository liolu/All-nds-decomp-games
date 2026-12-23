/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_020176a4();               /* extern */
M2C_UNK func_02030e24();         /* extern */
M2C_UNK func_0212b4d8(); /* extern */
extern s32 data_0215a968;
extern s32 data_0215c274;
extern M2C_UNK data_0215c278;
extern M2C_UNK data_0215dbac;
extern M2C_UNK func_02030e40;

s32 func_0206414c(s32 *arg0) {
    s32 temp_r4;
    void **temp_r0;
    void *var_r5;

    temp_r4 = *arg0;
    if (!(1 & data_0215c274)) {
        func_02030e24(&data_0215c278, data_0215a968, 0xD652D0F6);
        func_0212b4d8(&data_0215c278, &func_02030e40, &data_0215dbac);
        data_0215c274 |= 1;
    }
    var_r5  = NULL;
    temp_r0 = func_020176a4(&data_0215c278, temp_r4);
    if (temp_r0 != NULL) {
        var_r5 = *temp_r0;
    }
    return M2C_FIELD(var_r5, s32 *, 8);
}
