/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_020176a4();               /* extern */
M2C_UNK func_0204ec2c();         /* extern */
M2C_UNK func_0212b4d8(); /* extern */
extern s32 data_0215a968;
extern s32 data_0215c370;
extern M2C_UNK data_0215c37c;
extern M2C_UNK data_0215c380;
extern M2C_UNK func_0204ec48;

s32 func_0204ec4c(s32 arg0) {
    s32 *temp_r0;
    void **temp_r0_2;
    void *var_r5;

    if (!(1 & data_0215c370)) {
        func_0204ec2c(&data_0215c37c, data_0215a968, 0x4A3087E8);
        func_0212b4d8(&data_0215c37c, &func_0204ec48, &data_0215c380);
        data_0215c370 |= 1;
    }
    var_r5    = NULL;
    temp_r0_2 = func_020176a4(&data_0215c37c, arg0);
    if (temp_r0_2 != NULL) {
        var_r5 = *temp_r0_2;
    }
    if (var_r5 != NULL) {
        temp_r0 = M2C_FIELD(var_r5, s32 **, 4);
        if (temp_r0 != NULL) {
            return *temp_r0;
        }
    }
    return 0x62C449A7;
}
