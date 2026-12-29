/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

M2C_UNK func_020e40e4(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_0211035c(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_020e3e7c(Obj *arg0) {
    if (arg0 == NULL) {
        func_020e40e4(&data_021305f0, &data_021305fc);
        return;
    }
    if (arg0->unk_04 == 0) {
        func_020e40e4(&data_02130618, &data_02130624);
        return;
    }
    func_0211035c(arg0, 0, 0x40);
    arg0->unk_04 = 0;
}
