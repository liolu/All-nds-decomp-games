/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x744];
    s32 unk_744;
    s32 unk_748;
} Obj59b;

void func_02057610();
s32 func_0203c76c();
s32 func_0203dfb4();
s32 func_0203ef50();
extern M2C_UNK data_021bca48;

s32 func_0205c0e0(s32 arg0) {
    Obj59b *o = (Obj59b *) arg0;
    s32 temp;

    func_02057610(arg0);
    if (o->unk_744 == -1) {
        return -1;
    }
    temp = func_0203c76c(&data_021bca48, o->unk_744);
    if (temp == 0) {
        o->unk_744 = func_0203dfb4(&data_021bca48, 1, -1, 0xFB0, 0xFAE, 0xFB1, 0xFB2);
        return func_0203ef50(func_0203c76c(&data_021bca48, o->unk_744), o->unk_748);
    }
    return M2C_FIELD(*(M2C_UNK *) temp, s32 (**)(), 0x18)((M2C_UNK *) temp);
}
