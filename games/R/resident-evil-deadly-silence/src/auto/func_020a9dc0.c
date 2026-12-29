/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x97];
    u8 unk_a2;
} Obj;

M2C_UNK func_020a9c90();                            /* extern */
M2C_UNK func_020b81b8(u16, void *, M2C_UNK);        /* extern */

void func_020a9dc0(Obj *arg0) {
    if (arg0->unk_a2 == 0x16) {
        func_020a9c90();
        func_020b81b8(((s16 *) &data_02121ab8)[(arg0->unk_0a - 7)], (u8 *) arg0 + 0x30, 0);
    }
}
