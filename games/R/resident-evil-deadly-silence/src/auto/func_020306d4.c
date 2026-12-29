/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x91];
    s8 unk_91;
    u8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
} Obj;

void func_0203035c();
M2C_UNK func_020304c8();            /* extern */
M2C_UNK func_020306d0();                     /* extern */
s32 func_0209109c();       /* extern */

void func_020306d4(void) {
    u8 temp_r1;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93 = (u8) (temp_r1 + 1);
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 7;
            ((Obj *) data_027e000c)->unk_a6 = 0;
            ((Obj *) data_027e000c)->unk_a1 = (u8) (((Obj *) data_027e000c)->unk_a1 + 1);
            func_0203035c(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
        /* fallthrough */
        case 1:
            if (func_0209109c(0, 0x200, 5) != 0) {
                ((Obj *) data_027e000c)->unk_91 = 1;
                ((Obj *) data_027e000c)->unk_93 = 0xAU;
                ((Obj *) data_027e000c)->unk_a3 = 0;
                ((Obj *) data_027e000c)->unk_98 = 7;
                ((Obj *) data_027e000c)->unk_a1 = (u8) (((Obj *) data_027e000c)->unk_a1 + 1);
                func_0203035c(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
            }
            func_020306d0(6);
            return;
        default:
            func_0209109c(0, 0x200, 5);
            if (((Obj *) data_027e000c)->unk_a2 == 0x14) {
                func_020304c8(7, 0);
            }
            func_020306d0(6);
            return;
    }
}
