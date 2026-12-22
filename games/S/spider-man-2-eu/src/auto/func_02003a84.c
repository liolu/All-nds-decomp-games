/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020028dc(); /* extern */
M2C_UNK func_0204c66c();     /* extern */
s32 func_0204cab8();                                /* extern */
extern M2C_UNK data_02087598;

void func_02003a84(void *arg0) {
    func_020028dc(arg0, 6, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x370) = 0xA;
    func_0204c66c(func_0204cab8(), &data_02087598, 0);
}
