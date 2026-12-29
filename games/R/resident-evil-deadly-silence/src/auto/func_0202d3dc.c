/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x87];
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x7];
    s8 unk_a0;
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x1b];
    u8 unk_bf;
} Obj;

void func_0203035c();
M2C_UNK func_020304c8();            /* extern */
s32 func_0209109c();       /* extern */
M2C_UNK func_020b3a24();               /* extern */

void func_0202d3dc(void) {
    u8 temp_r1;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93 = (u8) (temp_r1 + 1);
            ((Obj *) data_027e000c)->unk_a3 = 1;
            ((Obj *) data_027e000c)->unk_a0 = 0;
            ((Obj *) data_027e000c)->unk_98 = 7;
            ((Obj *) data_027e000c)->unk_a1 = 0x17U;
            func_0203035c(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
        /* fallthrough */
        case 1:
            if (((Obj *) data_027e000c)->unk_a2 == 8) {
                func_020304c8(7, 0);
            }
            if ((((Obj *) data_027e000c)->unk_0a & 0x40) && ((u32) ((Obj *) data_027e000c)->unk_a2 > 0x46U)) {
                func_020b3a24(&data_0213db04, ((Obj *) data_027e000c)->unk_bf);
                ((Obj *) data_027e000c)->unk_92 = 0;
                ((Obj *) data_027e000c)->unk_93 = 0U;
            }
            if (func_0209109c(0, 0x200, 5) != 0) {
                ((Obj *) data_027e000c)->unk_92 = 0;
                ((Obj *) data_027e000c)->unk_93 = 0U;
            }
            return;
    }
}
