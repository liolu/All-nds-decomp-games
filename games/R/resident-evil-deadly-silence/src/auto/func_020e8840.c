/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
} Obj;

M2C_UNK func_0211035c(s32, M2C_UNK, s32);           /* extern */

void func_020e8840(Obj *arg0) {
    if (arg0 == NULL) {
        return;
    }
    func_0211035c(arg0->unk_08, 0, arg0->unk_0c);
}
