/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02110b64();                         /* extern */
M2C_UNK func_02110f10();                         /* extern */
M2C_UNK func_021111fc();                         /* extern */
M2C_UNK func_021115a4();                            /* extern */
M2C_UNK func_02111970();                      /* extern */

void func_0211f53c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        return;
    }
    func_021111fc(M2C_FIELD(arg0, s32 *, 0));
    func_02110f10(M2C_FIELD(arg0, s32 *, 0xC));
    func_02110b64(M2C_FIELD(arg0, s32 *, 0x10));
    func_02111970(arg0);
    func_021115a4();
}
