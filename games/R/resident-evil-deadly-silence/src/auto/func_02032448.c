/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x7];
    s8 unk_a0;
    u8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0xec];
    s16 unk_190;
} Obj;

s16 func_02075738(M2C_UNK, M2C_UNK);                /* extern */

void func_02032448(void) {
    u8 temp_r1;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_a0 = 0;
            ((Obj *) data_027e000c)->unk_98 = 3;
        /* fallthrough */
        case 1:
            ((Obj *) data_027e000c)->unk_190 = func_02075738(1, 0x400);
            return;
    }
}
