/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x97];
    u8 unk_a2;
} Obj;

s32 func_02075738(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020b82fc(M2C_UNK);                     /* extern */

void func_02052608(void) {
    if (func_02075738(1, 0x200) != 0) {
        ((Obj *) data_027e000c)->unk_0a = (u8) (((Obj *) data_027e000c)->unk_0a | 0x20);
    }
    if (((Obj *) data_027e000c)->unk_a2 == 9) {
        func_020b82fc(0x80);
    }
}
