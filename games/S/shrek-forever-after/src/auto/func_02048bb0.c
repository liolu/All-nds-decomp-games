/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02041174(); /* extern */
M2C_UNK func_02041d80();                            /* extern */
M2C_UNK func_02041e74();                    /* extern */
M2C_UNK func_02042c8c();                            /* extern */
M2C_UNK func_02048d58();                         /* extern */
M2C_UNK func_02048d80();                         /* extern */
M2C_UNK func_02048db4();                         /* extern */
M2C_UNK func_02048dd8();                         /* extern */
M2C_UNK func_020ee9ac();                            /* extern */
M2C_UNK func_020eedbc();                            /* extern */
extern M2C_UNK data_0210e9a0;
extern M2C_UNK data_0214660c;
extern M2C_UNK data_0214668c;

void func_02048bb0(void) {
    func_020ee9ac();
    func_020eedbc();
    func_02042c8c();
    M2C_FIELD(&data_0214668c, s32 *, 0x30) = 0x14;
    func_02041174(&data_0214660c, &data_0210e9a0, 0, 0);
    func_02041d80();
    func_02048d58(0x7F);
    func_02048d80(0x7F);
    func_02048db4(0x7F);
    func_02048dd8(0x7F);
    func_02041e74(0xA, 2);
}
