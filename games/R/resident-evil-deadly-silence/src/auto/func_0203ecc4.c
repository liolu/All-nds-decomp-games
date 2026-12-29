/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x7];
    s8 unk_a0;
    u8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
} Obj;

M2C_UNK func_020559cc();             /* extern */
s32 func_0209109c();       /* extern */

void func_0203ecc4(void) {
    u8 temp_r2;

    temp_r2 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r2) {                              /* irregular */
        case 0:
            func_020559cc(data_027e000c, 5);
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_a0 = 0;
            ((Obj *) data_027e000c)->unk_98 = 0;
            ((Obj *) data_027e000c)->unk_93 = 1U;
            data_027e0024                   = 4;
        /* fallthrough */
        case 1:
            ((Obj *) data_027e000c)->unk_93 += func_0209109c(0, 0x1000, 7);
            return;
        case 2:
            ((Obj *) data_027e000c)->unk_90 = 1;
            ((Obj *) data_027e000c)->unk_91 = 0;
            ((Obj *) data_027e000c)->unk_92 = 0;
            ((Obj *) data_027e000c)->unk_93 = 0U;
            ((Obj *) data_027e000c)->unk_96 = 0;
            return;
    }
}
