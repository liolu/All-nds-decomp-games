/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
} Obj;

M2C_UNK func_02033540();                            /* extern */
M2C_UNK func_0205590c(void *, M2C_UNK);             /* extern */
M2C_UNK func_020755b4(M2C_UNK, M2C_UNK);            /* extern */

void func_02036798(void) {
    u8 temp_r1;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 0;
            ((Obj *) data_027e000c)->unk_a1 = 0xE;
            func_0205590c(data_027e000c, 6);
        /* fallthrough */
        case 1:
            func_020755b4(1, 0x400);
            func_02033540();
            return;
    }
}
