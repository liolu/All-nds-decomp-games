/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205ab44();             /* extern */
M2C_UNK func_02094858();                /* extern */
M2C_UNK func_0209491c();                /* extern */
M2C_UNK func_020949e0();                         /* extern */

void func_0205abac(M2C_UNK arg0, void *arg1) {
    void *temp_r6;

    temp_r6 = M2C_FIELD(M2C_FIELD(arg1, void **, 4), void **, 0x20);
    func_020949e0(M2C_FIELD(temp_r6, s32 *, 4));
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 4), void **, 4), u8 *, 0x24) != 0) {
        func_02094858(arg0, M2C_FIELD(temp_r6, s32 *, 4));
    } else {
        func_0209491c(arg0, M2C_FIELD(temp_r6, s32 *, 4));
    }
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x1C) == 0) {
        return;
    }
    func_0205ab44(arg0, arg1);
}
