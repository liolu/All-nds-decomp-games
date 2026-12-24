/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_020270e8();                         /* extern */
M2C_UNK func_0205b624();                    /* extern */
M2C_UNK func_0206a310();      /* extern */
s32 func_0206e6a4();                   /* extern */
extern s32 data_0207c7cc;

void func_0201cf88(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_0206e6a4(data_0207c7cc, M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg1, s32 *, 0x50));
    func_0206a310(temp_r0, M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg1, s32 *, 0x50), 0);
    temp_r0_2 = func_020270e8(0x14);
    if (temp_r0_2 == 0) {
        return;
    }
    func_0205b624(temp_r0_2, temp_r0);
}
