/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003dc4();                      /* extern */
M2C_UNK func_0204c66c();     /* extern */
s32 func_0204cab8();                                /* extern */
s32 *func_0204cc04();                /* extern */
extern M2C_UNK data_020875f8;

void func_02003170(void *arg0) {
    if ((s32) *func_0204cc04(M2C_FIELD(arg0, void **, 0x2F4), 3) > 0) {
        func_0204c66c(func_0204cab8(), &data_020875f8, 0);
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x2F4), u8 *, 0x86) == 0) {
        return;
    }
    func_02003dc4(arg0);
}
