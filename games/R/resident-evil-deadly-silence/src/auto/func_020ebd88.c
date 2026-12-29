/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 unk_00;
    u8 unk_01[0x3];
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Obj;

M2C_UNK func_0211035c(void *, M2C_UNK, M2C_UNK);    /* extern */

void *func_020ebd88(Obj *arg0, M2C_UNK arg1) {
    func_0211035c(arg0, 0, arg1);
    arg0->unk_08 = 0x40;
    arg0->unk_04 = (s32) arg0->unk_08;
    arg0->unk_10 = (s32) data_02154324;
    arg0->unk_0c = (s32) data_02154330;
    arg0->unk_00 = 1;
    return arg0;
}
