/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
    u8 unk_0b[0x37];
    s16 unk_42;
    u8 unk_44[0x4d];
    s8 unk_91;
    u8 unk_92[0x16];
    s16 unk_a8;
} Obj;

M2C_UNK func_020520c0();                            /* extern */
s32 func_02075738(M2C_UNK, M2C_UNK);                /* extern */

void func_0205282c(void) {
    if (((Obj *) data_027e000c)->unk_a8 != 0) {
        func_020520c0();
        ((Obj *) data_027e000c)->unk_a8 = (s16) (((Obj *) data_027e000c)->unk_a8 - 1);
    }
    ((Obj *) data_027e000c)->unk_42 = 0x4000;
    if (func_02075738(1, 0x200) != 0) {
        ((Obj *) data_027e000c)->unk_0a = 0;
        ((Obj *) data_027e000c)->unk_91 = 0;
        ((Obj *) data_027e000c)->unk_42 = 0;
    }
}
