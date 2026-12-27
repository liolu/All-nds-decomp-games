#include "m2c.h"

M2C_UNK func_02018cc0();           /* extern */
s32 func_02058078();                  /* extern */
s32 func_020580ac();                  /* extern */
M2C_UNK func_ov004_0216c1c4();                /* extern */
s32 func_ov004_0216cd5c();                       /* extern */
extern M2C_UNK data_ov004_0216ec18;
extern M2C_UNK data_ov004_0216ec2c;

void func_ov004_0216c070(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;

    if (M2C_FIELD(arg0, u8 *, 5) != 0) {
        M2C_FIELD((void *) 0x04001050, s16 *, 0) = 0;
        *(s32 *) 0x04001000 &= ~0xE000;
        M2C_FIELD((void *) 0x04001050, s32 *, -0x3C) = 0;
    } else {
        temp_r0 = func_ov004_0216cd5c(M2C_FIELD(arg0, s32 *, 8));
        temp_r5 = func_02058078(temp_r0, &data_ov004_0216ec18);
        func_02018cc0(temp_r5, 0, func_020580ac(temp_r0, &data_ov004_0216ec2c));
    }
    func_ov004_0216c1c4(arg0);
    M2C_FIELD(arg0, u8 *, 5) = 0x78U;
}
