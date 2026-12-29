/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x85];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
} Obj;

s32 func_02075738();
M2C_UNK func_020559cc();             /* extern */
M2C_UNK func_020b8110();            /* extern */

void func_0203b294(void) {
    u8 temp_r1;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            func_020559cc(data_027e000c, 4);
            ((Obj *) data_027e000c)->unk_98 = 3;
            func_020b8110(0x4F, 0);
        /* fallthrough */
        case 1:
            if (func_02075738((s32) (u8) (((Obj *) data_027e000c)->unk_0a * 2), 0x400) != 0) {
                ((Obj *) data_027e000c)->unk_93 = 2U;
            }
            return;
        case 2:
            func_020b8110(0x4F, 0);
            ((Obj *) data_027e000c)->unk_0a = (u8) ((s32) (((Obj *) data_027e000c)->unk_0a + 1) % 2);
            ((Obj *) data_027e000c)->unk_90 = 1;
            ((Obj *) data_027e000c)->unk_91 = 0;
            ((Obj *) data_027e000c)->unk_92 = 0;
            ((Obj *) data_027e000c)->unk_93 = 0U;
            return;
    }
}
