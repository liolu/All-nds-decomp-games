#include "m2c.h"

M2C_UNK func_02002090();                            /* extern */
M2C_UNK func_02002170();                            /* extern */
M2C_UNK func_020021e8();                            /* extern */
M2C_UNK func_02005bc4();                            /* extern */
M2C_UNK func_02006868();                            /* extern */
M2C_UNK func_0200cc14();                            /* extern */
M2C_UNK func_0201d6d4(M2C_UNK, s32);                /* extern */
M2C_UNK func_0201d854();                            /* extern */
M2C_UNK func_0201db48();                            /* extern */
M2C_UNK func_0201f4f4();                            /* extern */
M2C_UNK func_0201fa90();                            /* extern */
extern s32 data_020c3904;

s32 func_0201d654(void) {
    func_02005bc4();
    func_02002090();
    data_020c3904 = 1;
    func_020021e8();
    func_02002170();
    *(s32 *) 0x04001000 &= ~0x10000;
    func_0200cc14();
    func_0201f4f4();
    func_0201fa90();
    func_0201db48();
    func_0201d854();
    func_0201d6d4(0, 0x4A8);
    func_0201d6d4(1, 0x4A8);
    func_02006868();
    return 1;
}
