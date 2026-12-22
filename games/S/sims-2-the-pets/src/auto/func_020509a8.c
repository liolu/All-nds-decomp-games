/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02029c1c();                   /* extern */
M2C_UNK func_0203f1b8();                   /* extern */
M2C_UNK func_0204b31c();                         /* extern */
M2C_UNK func_02050bd0();                         /* extern */
M2C_UNK func_02053b74();                   /* extern */
M2C_UNK func_020af92c();                   /* extern */
M2C_UNK func_020deed0();                         /* extern */
extern M2C_UNK data_02117fc0;
extern M2C_UNK data_0211d4a8;
extern M2C_UNK data_021216a8;
extern M2C_UNK data_0213a1f8;

void func_020509a8(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((temp_r4 != 0) && (temp_r4 != 0)) {
        func_0204b31c(temp_r4);
        func_020deed0(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    temp_r4_2                   = M2C_FIELD(arg0, s32 *, 0x14);
    if ((temp_r4_2 != 0) && (temp_r4_2 != 0)) {
        func_02050bd0(temp_r4_2);
        func_020deed0(temp_r4_2);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_02053b74(&data_021216a8);
    func_02029c1c(&data_02117fc0);
    func_0203f1b8(&data_0211d4a8);
    func_020af92c(&data_0213a1f8);
}
