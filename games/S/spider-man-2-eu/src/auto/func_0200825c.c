/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff93d4();           /* extern */
M2C_UNK func_020067cc(); /* extern */
M2C_UNK func_02006a70();             /* extern */
M2C_UNK func_02006ac4();             /* extern */
M2C_UNK func_02006ba8();                 /* extern */
M2C_UNK func_02007140();                 /* extern */
s32 func_020086fc();                 /* extern */
s32 func_02009d0c();                       /* extern */
extern M2C_UNK data_0206fc74;
extern M2C_UNK data_0206fc84;

void func_0200825c(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_020086fc(arg0, 0x16);
    func_02007140(arg0, temp_r0);
    func_020067cc(arg0, temp_r0, 0, 0);
    func_02006ac4(arg0, temp_r0, M2C_FIELD(arg0, u8 *, 0x362));
    func_02006a70(arg0, temp_r0, M2C_FIELD(arg0, u8 *, 0x363));
    func_01ff93d4(arg0, &data_0206fc84);
    temp_r4 = func_02009d0c(&data_0206fc74);
    func_02006ba8(arg0, temp_r4 + func_02009d0c(M2C_FIELD(arg0, s32 *, 0x3B4) + 8));
    M2C_FIELD(arg0, s32 *, 0x380) = 0x12;
}
