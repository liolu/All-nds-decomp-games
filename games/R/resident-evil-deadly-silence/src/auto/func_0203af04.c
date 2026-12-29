/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfda];
    u8 unk_fda;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x88];
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
} Obj;

M2C_UNK func_020559cc(void *, u8);                  /* extern */
M2C_UNK func_02075738(u8, M2C_UNK);                 /* extern */
M2C_UNK func_020b8110(M2C_UNK, M2C_UNK);            /* extern */

void func_0203af04(void) {
    u8 temp_r1;

    temp_r1 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 3;
            func_020559cc(data_027e000c, ((s8 *) &data_0211c9d8)[((Obj *) data_027e000c)->unk_0a]);
            func_020b8110(0x57, 0);
        /* fallthrough */
        case 1:
            func_02075738((u8) (((Unk1 *) &data_02143cc0)->unk_fda * 2), 0x400);
            return;
    }
}
