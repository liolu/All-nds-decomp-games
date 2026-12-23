/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020171f4();                        /* extern */
M2C_UNK func_020174f4();                    /* extern */
s32 *func_020176a4();                 /* extern */
M2C_UNK func_02030e24();         /* extern */
M2C_UNK func_0212b4d8(); /* extern */
extern s32 data_0215a968;
extern s32 data_0215c274;
extern M2C_UNK data_0215c278;
extern M2C_UNK data_0215da58;
extern M2C_UNK func_02030e40;

void func_0205bd0c(s32 arg0, s32 arg1) {
    s32 *temp_r0;
    s32 var_r4;

    if (!(1 & data_0215c274)) {
        func_02030e24(&data_0215c278, data_0215a968, 0xD652D0F6);
        func_0212b4d8(&data_0215c278, &func_02030e40, &data_0215da58);
        data_0215c274 |= 1;
    }
    var_r4  = 0;
    temp_r0 = func_020176a4(&data_0215c278, arg1);
    if (temp_r0 != NULL) {
        var_r4 = *temp_r0;
    }
    func_020174f4(func_020171f4(data_0215a968, 0x9B4788D2), var_r4);
}
