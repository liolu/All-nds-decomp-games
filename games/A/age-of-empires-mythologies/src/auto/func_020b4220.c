/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020171f4();                        /* extern */
s32 func_020174f4();                        /* extern */
s32 *func_020176a4();                 /* extern */
M2C_UNK func_020698bc();         /* extern */
M2C_UNK func_020cc838();               /* extern */
M2C_UNK func_020cc904();                 /* extern */
M2C_UNK func_0212b4d8(); /* extern */
extern s32 data_0215a968;
extern s32 data_0215dcc8;
extern M2C_UNK data_0215dccc;
extern M2C_UNK data_0215e758;
extern M2C_UNK func_020698d8;

void func_020b4220(void *arg0, s32 arg1) {
    s32 *temp_r0;
    s32 temp_r6;
    s32 var_r4;

    func_020cc838(arg1, M2C_FIELD(arg0, s32 *, 0x18), 2);
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (!(1 & data_0215dcc8)) {
        func_020698bc(&data_0215dccc, data_0215a968, 0x84141ADB);
        func_0212b4d8(&data_0215dccc, &func_020698d8, &data_0215e758);
        data_0215dcc8 |= 1;
    }
    var_r4  = 0;
    temp_r0 = func_020176a4(&data_0215dccc, temp_r6);
    if (temp_r0 != NULL) {
        var_r4 = *temp_r0;
    }
    func_020cc838(arg1, func_020174f4(func_020171f4(data_0215a968, 0x1B55EA84), var_r4), 6);
    func_020cc904(arg1, arg0 + 0x10);
}
