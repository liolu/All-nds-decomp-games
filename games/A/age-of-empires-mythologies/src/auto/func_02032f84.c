/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_020176a4();               /* extern */
M2C_UNK func_02032fe0();         /* extern */
M2C_UNK func_0212b4d8(); /* extern */
extern s32 data_0215a968;
extern s32 data_0215c288;
extern M2C_UNK data_0215c28c;
extern M2C_UNK data_0215c290;
extern M2C_UNK func_02032ffc;

s32 func_02032f84(s32 *arg0) {
    s32 temp_r4;
    void **temp_r0;
    void *var_r5;

    temp_r4 = *arg0;
    if (!(1 & data_0215c288)) {
        func_02032fe0(&data_0215c28c, data_0215a968, 0x862574A0);
        func_0212b4d8(&data_0215c28c, &func_02032ffc, &data_0215c290);
        data_0215c288 |= 1;
    }
    var_r5  = NULL;
    temp_r0 = func_020176a4(&data_0215c28c, temp_r4);
    if (temp_r0 != NULL) {
        var_r5 = *temp_r0;
    }
    return M2C_FIELD(var_r5, s32 *, 4);
}
