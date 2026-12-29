/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa2];
    u8 unk_a2;
} Obj;

M2C_UNK func_020ac214(M2C_UNK);                     /* extern */

void func_020ac2e8(void) {
    u8 temp_r0;

    temp_r0 = ((Obj *) data_027e000c)->unk_a2;
    if ((temp_r0 == 8) || (temp_r0 == 0x16)) {
        func_020ac214(0);
    }
}
