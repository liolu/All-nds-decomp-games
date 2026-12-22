#include "m2c.h"

M2C_UNK func_02081800();                         /* extern */
extern s32 data_020f380c;

void func_020cae74(void *arg0, s32 arg1) {
    void **temp_r0;
    void **temp_r0_2;

    func_02081800(arg0 + 0x18);
    temp_r0 = M2C_FIELD(arg0, void ***, 0x3C);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0xC)(temp_r0, arg1);
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x3C);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32), 0x10)(temp_r0_2, arg1);
    data_020f380c = arg1;
}
