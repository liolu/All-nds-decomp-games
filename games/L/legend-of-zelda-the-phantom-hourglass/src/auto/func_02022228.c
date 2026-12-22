#include "m2c.h"

s32 func_0200ee4c();                                /* extern */
M2C_UNK func_0200ee60();                         /* extern */
M2C_UNK func_02017810();          /* extern */
extern M2C_UNK data_020615a8;

void func_02022228(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0200ee4c();
    func_02017810(&data_020615a8, arg0);
    func_0200ee60(temp_r4);
}
