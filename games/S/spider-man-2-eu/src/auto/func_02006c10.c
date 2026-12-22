/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff93d4();           /* extern */
M2C_UNK func_02000ac8();      /* extern */
M2C_UNK func_020067cc(); /* extern */
s32 func_020086fc();                 /* extern */
extern M2C_UNK data_0206fc84;

void func_02006c10(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r1;

    temp_r4 = func_020086fc(arg0, 1);
    if (M2C_FIELD(arg0, u8 *, 0x362) != 0) {
        var_r1 = -1;
    } else {
        var_r1 = 1;
    }
    temp_r1 = var_r1 << 8;
    func_02000ac8(M2C_FIELD(arg0, s32 *, 0x2F0) + 4, temp_r1, 0x100, temp_r1);
    func_01ff93d4(arg0, &data_0206fc84);
    func_020067cc(arg0, temp_r4, 1, 0);
    M2C_FIELD(arg0, s32 *, 0x380) = 0x10;
}
