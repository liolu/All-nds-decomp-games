/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_020176a4();               /* extern */
M2C_UNK func_02023b28();         /* extern */
M2C_UNK func_0204ec2c();         /* extern */
M2C_UNK func_0212b4d8(); /* extern */
extern s32 data_0215a968;
extern s32 data_0215c1a8;
extern M2C_UNK data_0215c1ac;
extern s32 data_0215c370;
extern M2C_UNK data_0215c37c;
extern M2C_UNK data_0215c380;
extern M2C_UNK data_0215c3b0;
extern M2C_UNK func_02023b44;
extern M2C_UNK func_0204ec48;

void *func_0204ecb8(s32 arg0, s32 arg1) {
    s32 temp_r4;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void *var_r4;
    void *var_r5;

    if (!(1 & data_0215c370)) {
        func_0204ec2c(&data_0215c37c, data_0215a968, 0x4A3087E8);
        func_0212b4d8(&data_0215c37c, &func_0204ec48, &data_0215c380);
        data_0215c370 |= 1;
    }
    var_r4  = NULL;
    temp_r0 = func_020176a4(&data_0215c37c, arg0);
    if (temp_r0 != NULL) {
        var_r4 = *temp_r0;
    }
    var_r5 = NULL;
    if ((arg1 != 0) && (var_r4 != NULL)) {
        temp_r4 = *M2C_FIELD(var_r4, s32 **, 4);
        if (!(1 & data_0215c1a8)) {
            func_02023b28(&data_0215c1ac, data_0215a968, 0x22CFF37F);
            func_0212b4d8(&data_0215c1ac, &func_02023b44, &data_0215c3b0);
            data_0215c1a8 |= 1;
        }
        var_r5    = NULL;
        temp_r0_2 = func_020176a4(&data_0215c1ac, temp_r4);
        if (temp_r0_2 != NULL) {
            var_r5 = *temp_r0_2;
        }
    }
    if (var_r5 == NULL) {
        if (!(1 & data_0215c1a8)) {
            func_02023b28(&data_0215c1ac, data_0215a968, 0x22CFF37F);
            func_0212b4d8(&data_0215c1ac, &func_02023b44, &data_0215c3b0);
            data_0215c1a8 |= 1;
        }
        var_r5    = NULL;
        temp_r0_3 = func_020176a4(&data_0215c1ac, arg0);
        if (temp_r0_3 != NULL) {
            var_r5 = *temp_r0_3;
        }
    }
    return var_r5;
}
