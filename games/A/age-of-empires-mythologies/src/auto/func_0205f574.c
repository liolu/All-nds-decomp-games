/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020171f4();                        /* extern */
s32 func_020174f4();                        /* extern */
s32 *func_020176a4();                 /* extern */
s32 func_02017714();                             /* extern */
M2C_UNK func_0205f600();         /* extern */
M2C_UNK func_020cc838();               /* extern */
M2C_UNK func_020cc884();                     /* extern */
M2C_UNK func_0212b4d8(); /* extern */
extern s32 data_0215a968;
extern s32 data_0215da88;
extern M2C_UNK data_0215da8c;
extern M2C_UNK data_0215da90;
extern M2C_UNK func_0205f61c;

void func_0205f574(void *arg0, s32 arg1) {
    s32 *temp_r0;
    s32 temp_r4;
    s32 temp_r7;
    s32 var_r4;

    temp_r7 = M2C_FIELD(arg0, s32 *, 4);
    if (!(1 & data_0215da88)) {
        func_0205f600(&data_0215da8c, data_0215a968, 0x65803AC6);
        func_0212b4d8(&data_0215da8c, &func_0205f61c, &data_0215da90);
        data_0215da88 |= 1;
    }
    var_r4  = 0;
    temp_r0 = func_020176a4(&data_0215da8c, temp_r7);
    if (temp_r0 != NULL) {
        var_r4 = *temp_r0;
    }
    temp_r4 = func_020174f4(func_020171f4(data_0215a968, 0x81333D02), var_r4);
    func_020cc838(arg1, temp_r4, func_02017714(7));
    func_020cc884(arg1, M2C_FIELD(arg0, u8 *, 8));
}
