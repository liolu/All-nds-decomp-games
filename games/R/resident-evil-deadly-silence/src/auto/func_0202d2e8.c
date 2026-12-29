/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x87];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x7];
    s8 unk_a0;
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
} Obj;

M2C_UNK func_0203035c(void *, u8, M2C_UNK);         /* extern */
s32 func_0209109c(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

void func_0202d2e8(void) {
    s32 temp_r0;
    u8 temp_r1;

    ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 & 0x1F);
    temp_r1                         = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r1) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93 = (u8) (temp_r1 + 1);
            ((Obj *) data_027e000c)->unk_a3 = 1;
            ((Obj *) data_027e000c)->unk_a0 = 0;
            ((Obj *) data_027e000c)->unk_98 = 3;
            ((Obj *) data_027e000c)->unk_a1 = 0x14U;
            func_0203035c(data_027e000c, ((Obj *) data_027e000c)->unk_a1, 0xA);
        /* fallthrough */
        case 1:
            temp_r0       = func_0209109c(2, 0x400, 5);
            data_027e0018 = temp_r0;
            if (((u32) ((Obj *) data_027e000c)->unk_a2 >= 0x10U) || (temp_r0 != 0)) {
                ((Obj *) data_027e000c)->unk_90 = 1;
                ((Obj *) data_027e000c)->unk_91 = 0;
                ((Obj *) data_027e000c)->unk_92 = 2;
                ((Obj *) data_027e000c)->unk_93 = 0U;
            }
            return;
    }
}
