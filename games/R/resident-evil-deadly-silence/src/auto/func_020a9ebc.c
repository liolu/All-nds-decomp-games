/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa2];
    u8 unk_a2;
} Obj;

M2C_UNK func_020a9c18();                            /* extern */
M2C_UNK func_020a9c90();                            /* extern */
M2C_UNK func_020b81b8(M2C_UNK, void *, M2C_UNK);    /* extern */

void func_020a9ebc(Obj *arg0) {
    if (arg0->unk_a2 == 0xC) {
        func_020a9c18();
    }
    if (arg0->unk_a2 == 0x14) {
        func_020a9c90();
        func_020b81b8(8, (u8 *) arg0 + 0x30, 0);
    }
}
