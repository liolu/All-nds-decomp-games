/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200616c();           /* extern */
M2C_UNK func_0201d858();                     /* extern */
M2C_UNK func_0201d878();                     /* extern */
s32 func_0202b664();                         /* extern */
s32 func_0202e130();                       /* extern */
s32 func_020307ec();                                /* extern */
M2C_UNK func_02035a48();                     /* extern */
void *func_02035b24();              /* extern */
extern M2C_UNK data_020e2874;
extern M2C_UNK data_020e288c;
extern M2C_UNK data_020e28a4;

void func_0201cb60(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r5_3;

    func_02035a48(0x18);
    temp_r5 = func_02035b24(0x18, 0);
    temp_r0 = func_0202e130(&data_020e2874);
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x14) = temp_r0;
    }
    M2C_FIELD(temp_r5, s32 *, 0x18) = func_0202b664(0x20);
    M2C_FIELD(temp_r5, s32 *, 0x1C) = 0xC;
    func_0200616c(func_020307ec(), M2C_FIELD(temp_r5, s32 *, 0x18), 0x20);
    temp_r5_2                         = func_02035b24(0x18, 1);
    M2C_FIELD(temp_r5_2, s32 *, 0x18) = func_0202b664(0x20);
    temp_r0_2                         = func_0202e130(&data_020e288c);
    if (temp_r0_2 != 0) {
        M2C_FIELD(temp_r5_2, s32 *, 0x14) = temp_r0_2;
    }
    M2C_FIELD(temp_r5_2, s32 *, 0x1C) = 0xC;
    func_0200616c(func_020307ec(), M2C_FIELD(temp_r5_2, s32 *, 0x18), 0x20);
    temp_r5_3                         = func_02035b24(0x18, 2);
    M2C_FIELD(temp_r5_3, s32 *, 0x18) = func_0202b664(0x20);
    temp_r0_3                         = func_0202e130(&data_020e28a4);
    if (temp_r0_3 != 0) {
        M2C_FIELD(temp_r5_3, s32 *, 0x14) = temp_r0_3;
    }
    M2C_FIELD(temp_r5_3, s32 *, 0x1C) = 0xC;
    func_0200616c(func_020307ec(), M2C_FIELD(temp_r5_3, s32 *, 0x18), 0x20);
    func_0201d858(0);
    func_0201d878(0);
}
