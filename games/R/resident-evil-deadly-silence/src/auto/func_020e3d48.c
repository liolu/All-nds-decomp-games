/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x30];
    s32 unk_38;
    s32 unk_3c;
} Obj;

M2C_UNK func_020e40e4(M2C_UNK *, M2C_UNK *);        /* extern */

void func_020e3d48(Obj *arg0, s32 arg1, s32 arg2) {
    if (arg0 == NULL) {
        func_020e40e4(&data_02130548, &data_02130554);
        return;
    }
    if (arg0->unk_04 != 0) {
        arg0->unk_38 = arg1;
        arg0->unk_3c = arg2;
        return;
    }
    func_020e40e4(&data_02130570, &data_0213057c);
}
