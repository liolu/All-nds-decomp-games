/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff93d4();           /* extern */
M2C_UNK func_020067cc(); /* extern */
M2C_UNK func_02006a70();             /* extern */
M2C_UNK func_02006ac4();             /* extern */
s32 func_020086fc();                 /* extern */
extern M2C_UNK data_0206fc84;

void func_02006cb8(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_020086fc(arg0, 0x17);
    func_020067cc(arg0, temp_r0, 0, 0);
    func_02006ac4(arg0, temp_r0, M2C_FIELD(arg0, u8 *, 0x362));
    func_02006a70(arg0, temp_r0, M2C_FIELD(arg0, u8 *, 0x363));
    func_01ff93d4(arg0, &data_0206fc84);
    M2C_FIELD(arg0, s32 *, 0x380) = 5;
}
