/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff93d4();           /* extern */
s32 func_02006720();                                /* extern */
M2C_UNK func_020067cc(); /* extern */
M2C_UNK func_02006a70();             /* extern */
M2C_UNK func_02006ac4();             /* extern */
s32 func_020086fc();                 /* extern */
s32 func_02008734();                 /* extern */
extern M2C_UNK data_0206fc84;

void func_020074c4(void *arg0) {
    M2C_UNK var_r4;
    s32 temp_r0;

    var_r4 = 3;
    if ((func_02006720() != 0) && (func_02008734(arg0, 4) != 0)) {
        var_r4 = 4;
    }
    temp_r0 = func_020086fc(arg0, var_r4);
    func_020067cc(arg0, temp_r0, 1, 0);
    func_02006ac4(arg0, temp_r0, M2C_FIELD(arg0, u8 *, 0x362));
    func_02006a70(arg0, temp_r0, M2C_FIELD(arg0, u8 *, 0x363));
    func_01ff93d4(arg0, &data_0206fc84);
    M2C_FIELD(arg0, s32 *, 0x380) = 2;
}
