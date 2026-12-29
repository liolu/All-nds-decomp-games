/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

void func_020e9d88(M2C_UNK);
void func_020eccbc(s32);
M2C_UNK func_0211035c(void *, M2C_UNK, M2C_UNK);

void func_020ec268(Obj *arg0) {
    s32 v;

    if (arg0 == NULL) {
        return;
    }
    v = arg0->unk_04;
    if (v != 0) {
        arg0->unk_04 = 0;
        func_020eccbc(v);
    }
    v = arg0->unk_00;
    if (v != 0) {
        arg0->unk_00 = 0;
        func_020e9d88(v);
    }
    func_0211035c(arg0, 0, 0x50);
}
