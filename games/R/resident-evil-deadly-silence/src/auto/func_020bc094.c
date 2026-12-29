/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    void *unk_00;
    u8 unk_04[0x5];
    u8 unk_09;
    u8 unk_0a[0x89];
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
} Obj;

M2C_UNK func_020bb780(M2C_UNK, M2C_UNK);            /* extern */

void func_020bc094(void) {
    u8 temp_r1;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a1 = 0;
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 0;
        /* fallthrough */
        case 1:
            func_020bb780(1, 0x400);
            if (((Obj *) data_027e000c)->unk_09 == 0x26) {
                *M2C_FIELD(((Obj *) data_027e000c)->unk_00, s32 **, 0x10) = 0;
            }
            return;
    }
}
