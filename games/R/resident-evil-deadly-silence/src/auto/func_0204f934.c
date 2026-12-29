/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
    u8 unk_96[0x12];
    s16 unk_a8;
} Obj;

M2C_UNK func_02075738(M2C_UNK, M2C_UNK);            /* extern */

void func_0204f934(Obj *arg0) {
    arg0->unk_94 = -1;
    if (arg0->unk_a8 != 0) {
        func_02075738(1, 0x100);
        arg0->unk_a8 = (s16) (arg0->unk_a8 - 1);
    }
}
