/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1e];
    s8 unk_1e;
} Obj;

M2C_UNK func_02084a1c(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_02083f50(Obj *arg0) {
    if ((s32) arg0->unk_1e > 0) {
        func_02084a1c(arg0, 0, 0);
        arg0->unk_1e = (s8) (arg0->unk_1e - 1);
    }
}
