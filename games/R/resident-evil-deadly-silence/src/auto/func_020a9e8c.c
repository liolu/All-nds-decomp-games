/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa2];
    u8 unk_a2;
} Obj;

M2C_UNK func_020a9c90();                            /* extern */
M2C_UNK func_020b81b8(M2C_UNK, void *, M2C_UNK);    /* extern */

void func_020a9e8c(Obj *arg0) {
    if (arg0->unk_a2 == 0xF) {
        func_020a9c90();
        func_020b81b8(0xC, (u8 *) arg0 + 0x30, 0);
    }
}
