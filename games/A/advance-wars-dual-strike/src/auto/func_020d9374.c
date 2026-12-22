/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff9c48();                   /* extern */
M2C_UNK func_01ff9c68();                   /* extern */
M2C_UNK func_02004624();                            /* extern */
M2C_UNK func_02017f34();                         /* extern */
M2C_UNK func_020bc338();                            /* extern */
M2C_UNK func_020bc364();                            /* extern */
s32 func_020d9414();                                /* extern */
extern M2C_UNK data_022d605c;
extern M2C_UNK func_02000d30;
extern M2C_UNK func_02000fb0;

void func_020d9374(void) {
    func_020bc364();
    func_01ff9c48(&func_02000d30);
    func_01ff9c68(&func_02000fb0);
    func_02004624();
    if (func_020d9414() == 0) {
        func_020bc338();
        return;
    }
    func_02017f34(M2C_FIELD(&data_022d605c, s32 *, 0x14) - M2C_FIELD(&data_022d605c, s32 *, 0x18));
}
