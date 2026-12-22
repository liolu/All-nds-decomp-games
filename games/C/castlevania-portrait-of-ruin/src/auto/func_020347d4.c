/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02007168();   /* extern */
M2C_UNK func_0202ca4c();                      /* extern */
M2C_UNK func_0203dec4();                      /* extern */
M2C_UNK func_02051b38();            /* extern */
M2C_UNK func_0205b67c();                      /* extern */
M2C_UNK func_ov000_021de0c0();                      /* extern */
M2C_UNK func_ov000_021de380();                   /* extern */
extern void *data_020ca580;

s32 func_020347d4(void *arg0) {
    s32 var_r0;
    void *var_r4;

    if (arg0 != NULL) {
        var_r4 = M2C_FIELD(arg0, void **, 0x158);
    } else {
        var_r4 = NULL;
    }
    func_0205b67c(arg0);
    func_0203dec4(arg0);
    M2C_FIELD(data_020ca580, s8 *, 0x1D) = 1;
    func_02051b38(3, 0);
    func_02007168(-0x10, 0, 1);
    var_r0 = M2C_FIELD(var_r4, u16 *, 0x290) & 0x20;
    if (var_r0 != 0) {
        var_r0                                   = M2C_FIELD(data_020ca580, s32 *, 0x1B4DC) | 0x10000080;
        M2C_FIELD(data_020ca580, s32 *, 0x1B4DC) = var_r0;
    }
    if ((var_r4 == NULL) || (var_r0 = M2C_FIELD(var_r4, u16 *, 0x290) & 0x10, (var_r0 == 0))) {
        func_ov000_021de380(var_r0);
        func_ov000_021de0c0();
    }
    func_0202ca4c(var_r4 + 0x2F8);
    return 1;
}
