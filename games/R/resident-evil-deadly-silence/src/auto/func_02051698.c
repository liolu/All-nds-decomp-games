/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x86];
    s8 unk_91;
    u8 unk_92[0x16];
    s16 unk_a8;
} Obj;

M2C_UNK func_02051218();                            /* extern */
M2C_UNK func_02075738(M2C_UNK, M2C_UNK);            /* extern */

void func_02051698(void) {
    func_02051218();
    func_02075738(1, 0x200);
    ((Obj *) data_027e000c)->unk_a8 = (s16) (((Obj *) data_027e000c)->unk_a8 - 1);
    if (((Obj *) data_027e000c)->unk_a8 == 0) {
        ((Obj *) data_027e000c)->unk_0a = (u8) (((Obj *) data_027e000c)->unk_0a | 0x20);
        ((Obj *) data_027e000c)->unk_91 = 0;
    }
}
