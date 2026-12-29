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
    u8 unk_96;
} Obj;

M2C_UNK func_0200176c(M2C_UNK);                     /* extern */
M2C_UNK func_020017cc(M2C_UNK);                     /* extern */
M2C_UNK func_02046c9c();                            /* extern */
M2C_UNK func_02046de0();                            /* extern */

void func_0204702c(void) {
    u8 temp_r0;

    ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 & 0x1F);
    ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 | 0x40);
    func_020017cc(0xFA0);
    func_0200176c(0xFA0);
    temp_r0 = ((Obj *) data_027e000c)->unk_91;
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02046c9c();
        /* fallthrough */
        case 1:
            func_02046de0();
            break;
    }
    if ((((Unk1 *) &data_0213ad48)->unk_04 != 0) && (((Obj *) data_027e000c)->unk_96 == 0) &&
        ((s32) ((Obj *) data_027e000c)->unk_94 < 0)) {
        ((Obj *) data_027e000c)->unk_90 = 3;
        ((Obj *) data_027e000c)->unk_91 = 0U;
        ((Obj *) data_027e000c)->unk_92 = 0;
        ((Obj *) data_027e000c)->unk_93 = 0;
        ((Obj *) data_027e000c)->unk_96 = 1U;
    }
}
