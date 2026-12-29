/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Obj;

M2C_UNK func_0210669c(s32, M2C_UNK);                /* extern */

void func_020fd0d4(Obj *arg0, s32 arg1, M2C_UNK arg2) {
    if (arg1 > (s32) (arg0->unk_48 - 1)) {
        return;
    }
    func_0210669c(1 << M2C_FIELD(((u8 *) arg0 + arg1), u8 *, 0x4C), arg2);
}
