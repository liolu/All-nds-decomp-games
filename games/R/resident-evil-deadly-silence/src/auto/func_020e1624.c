/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    s32 unk_0c;
    u8 unk_10[0x30];
    s16 unk_40;
    u8 unk_42[0x67];
    s8 unk_a9;
} Obj;

M2C_UNK func_020deb88(M2C_UNK *);                   /* extern */
s32 func_020df268(s32);                             /* extern */
M2C_UNK func_020e72d8(s32, s32);                    /* extern */

void func_020e1624(Obj *arg0, s16 arg1) {
    s32 var_r2;

    if (arg0 == NULL) {
        func_020deb88(&data_0212ffc8);
        return;
    }
    arg0->unk_40 = arg1;
    if (arg0->unk_a9 != 1) {
        var_r2 = 0;
    } else {
        var_r2 = func_020df268(arg0->unk_04);
    }
    func_020e72d8(arg0->unk_0c, arg0->unk_40 + var_r2);
}
