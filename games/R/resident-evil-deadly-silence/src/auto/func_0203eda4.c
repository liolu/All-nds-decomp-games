/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
    u8 unk_0b[0x86];
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    s16 unk_a8;
    u8 unk_aa[0xda];
    s16 unk_184;
} Obj;

s32 func_02075738();
M2C_UNK func_01ffd504();                     /* extern */
M2C_UNK func_020559cc();                      /* extern */

void func_0203eda4(void) {
    s16 temp_r2;
    u8 temp_r1;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            func_020559cc(data_027e000c, 0);
            ((Obj *) data_027e000c)->unk_98 = 3;
            ((Obj *) data_027e000c)->unk_a6 = 0x1E;
            ((Obj *) data_027e000c)->unk_a8 = 0x3C;
            ((Obj *) data_027e000c)->unk_0a = 0;
        /* fallthrough */
        case 1:
            func_02075738(1, 0x400);
            func_01ffd504(0);
            temp_r2                         = ((Obj *) data_027e000c)->unk_a8;
            ((Obj *) data_027e000c)->unk_a8 = (s16) (temp_r2 - 1);
            if (temp_r2 == 0) {
                ((Obj *) data_027e000c)->unk_96  = 0;
                ((Obj *) data_027e000c)->unk_184 = 1;
                ((Obj *) data_027e000c)->unk_91  = 0;
                ((Obj *) data_027e000c)->unk_92  = 0;
                ((Obj *) data_027e000c)->unk_93  = 0U;
            }
            return;
    }
}
