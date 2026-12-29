/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x87];
    s8 unk_90;
    u8 unk_91;
    s8 unk_92;
    s8 unk_93;
    s16 unk_94;
    u8 unk_96[0xec];
    s16 unk_182;
    u8 unk_184[0x2];
    s16 unk_186;
    s16 unk_188;
} Obj;

M2C_UNK func_020017cc(M2C_UNK);                     /* extern */
M2C_UNK func_02028a3c();                            /* extern */
M2C_UNK func_02028c40();                            /* extern */
M2C_UNK func_020b3864(void *);                      /* extern */

void func_02028f2c(void) {
    s16 temp_r1;
    u8 temp_r0;

    temp_r0 = ((Obj *) data_027e000c)->unk_91;
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02028a3c();
        /* fallthrough */
        case 1:
            func_02028c40();
            break;
    }
    ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 & 0x1F);
    ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 | 0x40);
    func_020017cc(0xFA0);
    temp_r1 = ((Obj *) data_027e000c)->unk_182;
    if (temp_r1 != 0) {
        ((Obj *) data_027e000c)->unk_182 = (s16) (temp_r1 - 1);
    }
    if (((Obj *) data_027e000c)->unk_186 != 0) {
        ((Obj *) data_027e000c)->unk_188 = (s16) (((Obj *) data_027e000c)->unk_188 + 1);
    } else {
        ((Obj *) data_027e000c)->unk_188 = 0;
    }
    if ((((Unk1 *) &data_0213ad48)->unk_04 != 0) && ((s32) ((Obj *) data_027e000c)->unk_94 < 0)) {
        ((Obj *) data_027e000c)->unk_90 = 3;
        ((Obj *) data_027e000c)->unk_91 = 1U;
        ((Obj *) data_027e000c)->unk_92 = 6;
        ((Obj *) data_027e000c)->unk_93 = 0;
        func_020b3864(data_027e000c);
    }
}
