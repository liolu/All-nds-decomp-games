/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x4b];
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x4];
    s16 unk_a8;
    u8 unk_aa[0xcc];
    s16 unk_176;
    s16 unk_178;
    u8 unk_17a[0x2];
    s16 unk_17c;
} Obj;

s32 func_01ffd2c4(M2C_UNK *, s16);                  /* extern */
M2C_UNK func_02075738(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020b8110(u16, M2C_UNK);                /* extern */

void func_0203b398(void) {
    s16 temp_r1;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;

    temp_r0 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r0) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_a2 = 0U;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 3;
            ((Obj *) data_027e000c)->unk_93 = 1U;
            ((Obj *) data_027e000c)->unk_a8 = 0x50;
        /* fallthrough */
        case 1:
            ((Obj *) data_027e000c)->unk_44 = (s16) (((Obj *) data_027e000c)->unk_44 + 0x800);
            data_027e0024                   = func_01ffd2c4(&data_02144c34, ((Obj *) data_027e000c)->unk_17c);
            temp_r1                         = ((Obj *) data_027e000c)->unk_a8;
            ((Obj *) data_027e000c)->unk_a8 = (s16) (temp_r1 - 1);
            if ((temp_r1 == 0) || (data_027e0024 == 0)) {
                ((Obj *) data_027e000c)->unk_93 = 2U;
            }
            func_02075738(1, 0x400);
            data_027e0000 = 0x4F;
            if ((((Obj *) data_027e000c)->unk_a1 == 2) &&
                ((temp_r0_2 = ((Obj *) data_027e000c)->unk_a2, (temp_r0_2 == 1)) || (temp_r0_2 == 7))) {
                func_020b8110(0x4FU, 0);
            }
            if ((((Obj *) data_027e000c)->unk_a1 == 3) &&
                ((temp_r0_3 = ((Obj *) data_027e000c)->unk_a2, (temp_r0_3 == 1)) || (temp_r0_3 == 0xC))) {
                func_020b8110((u16) data_027e0000, 0);
            }
            ((Obj *) data_027e000c)->unk_44 = (s16) (((Obj *) data_027e000c)->unk_44 + data_027e0024);
            ((Obj *) data_027e000c)->unk_44 = (s16) (((Obj *) data_027e000c)->unk_44 - 0x800);
            return;
        case 2:
            ((Obj *) data_027e000c)->unk_91  = 0;
            ((Obj *) data_027e000c)->unk_92  = 0;
            ((Obj *) data_027e000c)->unk_93  = 0U;
            ((Obj *) data_027e000c)->unk_176 = (s16) ((Unk1 *) &data_02143cc0)->unk_f74;
            ((Obj *) data_027e000c)->unk_178 = (s16) ((Unk1 *) &data_02143cc0)->unk_f7c;
            return;
    }
}
