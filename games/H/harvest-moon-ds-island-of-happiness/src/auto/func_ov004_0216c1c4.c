#include "m2c.h"

M2C_UNK func_02018d80();           /* extern */
M2C_UNK func_02019080();           /* extern */
s32 func_02058078();                  /* extern */
s32 func_020580ac();                  /* extern */
s32 func_ov004_0216cd5c();                       /* extern */
extern M2C_UNK data_ov004_0216ec68;
extern M2C_UNK data_ov004_0216ec7c;
extern M2C_UNK data_ov004_0216ec90;
extern M2C_UNK data_ov004_0216eca4;
extern M2C_UNK data_ov004_0216ecb8;

void func_ov004_0216c1c4(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;

    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x700;
    temp_r0             = func_ov004_0216cd5c(M2C_FIELD(arg0, s32 *, 8));
    func_020580ac(temp_r0, &data_ov004_0216ec68);
    temp_r4 = func_02058078(temp_r0, &data_ov004_0216ec7c);
    func_02019080(temp_r4, 0, func_020580ac(temp_r0, &data_ov004_0216ec90));
    temp_r4_2 = func_02058078(temp_r0, &data_ov004_0216eca4);
    func_02018d80(temp_r4_2, 0, func_020580ac(temp_r0, &data_ov004_0216ecb8));
}
