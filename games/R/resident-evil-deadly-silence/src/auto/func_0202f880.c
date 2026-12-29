/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa1];
    s8 unk_a1;
    u8 unk_a2;
    u8 unk_a3[0x3];
    s16 unk_a6;
} Obj;

M2C_UNK func_0202c120();                            /* extern */
M2C_UNK func_020304c8(M2C_UNK, M2C_UNK);            /* extern */

void func_0202f880(void) {
    u8 temp_r0;

    ((Obj *) data_027e000c)->unk_a1 = 0x1A;
    ((Obj *) data_027e000c)->unk_a6 = 0;
    if ((u32) ((Obj *) data_027e000c)->unk_a2 < 3U) {
        ((Obj *) data_027e000c)->unk_a6 = 0xFA;
    }
    func_0202c120();
    temp_r0 = ((Obj *) data_027e000c)->unk_a2;
    if ((temp_r0 == 0xD) || (temp_r0 == 0x17)) {
        func_020304c8(4, 0);
    }
}
