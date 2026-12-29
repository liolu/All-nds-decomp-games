/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;

M2C_UNK func_0210469c();                /* extern */
s32 func_0210d814();       /* extern */
void *func_0210d934();                              /* extern */
s32 func_0210d944();                /* extern */
M2C_UNK func_0210da98();            /* extern */

s32 func_0210e78c(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    Obj *temp_r4;

    temp_r4 = (Obj *) func_0210d934();
    temp_r0 = func_0210d814(2, 9, 0xA);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0210469c(temp_r4->unk_04 + 0xC, 4);
    if (M2C_FIELD(temp_r4->unk_04, s32 *, 0xC) == 0) {
        return 3;
    }
    func_0210da98(0x10, arg0);
    var_r0 = func_0210d944(0x10, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
