/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa1];
    u8 unk_a1;
    u8 unk_a2;
    u8 unk_a3[0xd3];
    s16 unk_176;
    s16 unk_178;
} Unk3;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x138];
    s16 unk_17e;
} Obj;

M2C_UNK func_01ffd214(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_01ffd2c4(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_01ffd504(M2C_UNK);                     /* extern */
M2C_UNK func_0203c704();                            /* extern */
M2C_UNK func_02074ad4(s16, s16, void *, void *);    /* extern */
M2C_UNK func_020b8110(u16, M2C_UNK);                /* extern */

void func_0203c820(void) {
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    Obj *temp_r4;

    temp_r4 = (Obj *) data_027e000c;
    if (temp_r4->unk_17e & 1) {
        func_02074ad4((s16) ((Unk1 *) &data_02143cc0)->unk_f74, (s16) ((Unk1 *) &data_02143cc0)->unk_f7c,
                      (u8 *) temp_r4 + 0x176, (u8 *) temp_r4 + 0x178);
        ((Unk2 *) &data_027e0054)->unk_00 = (s32) ((Unk3 *) data_027e000c)->unk_176;
        ((Unk2 *) &data_027e0054)->unk_08 = (s32) ((Unk3 *) data_027e000c)->unk_178;
        ((Unk2 *) &data_027e0054)->unk_04 = 0;
        func_01ffd214(&data_027e0054, 0x40);
    } else {
        temp_r4->unk_44 = (s16) (((temp_r4->unk_17e & 1) * func_01ffd2c4(&data_02144c34, 0x10)) + temp_r4->unk_44);
    }
    func_0203c704();
    func_01ffd504(0);
    data_027e0000 = 0x4F;
    if ((((Unk3 *) data_027e000c)->unk_a1 == 2) &&
        ((temp_r0 = ((Unk3 *) data_027e000c)->unk_a2, (temp_r0 == 1)) || (temp_r0 == 7))) {
        func_020b8110(0x4FU, 0);
    }
    if ((((Unk3 *) data_027e000c)->unk_a1 == 3) &&
        ((temp_r0_2 = ((Unk3 *) data_027e000c)->unk_a2, (temp_r0_2 == 1)) || (temp_r0_2 == 0xC))) {
        func_020b8110((u16) data_027e0000, 0);
    }
    if ((((Unk3 *) data_027e000c)->unk_a1 == 9) &&
        ((temp_r0_3 = ((Unk3 *) data_027e000c)->unk_a2, (temp_r0_3 == 1)) || (temp_r0_3 == 0xF))) {
        func_020b8110((u16) data_027e0000, 0);
    }
}
