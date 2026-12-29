/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x138];
    s16 unk_17e;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x5b];
    u8 unk_a1;
    u8 unk_a2;
    u8 unk_a3[0x3];
    s16 unk_a6;
    u8 unk_a8[0xe2];
    s16 unk_18a;
} Obj;

s32 func_01ffd2c4(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_01ffd504(M2C_UNK);                     /* extern */
M2C_UNK func_0203c704();                            /* extern */
M2C_UNK func_020559cc(void *, M2C_UNK);             /* extern */
M2C_UNK func_020b8110(u16, M2C_UNK);                /* extern */

void func_0203b57c(void) {
    u8 temp_r0;
    u8 temp_r0_2;
    Unk1 *temp_r4;

    if (((Obj *) data_027e000c)->unk_18a != 0) {
        func_020559cc(data_027e000c, 2);
        ((Obj *) data_027e000c)->unk_a6 = 0xC8;
    } else {
        func_020559cc(data_027e000c, 3);
        ((Obj *) data_027e000c)->unk_a6 = 0x64;
    }
    ((Obj *) data_027e000c)->unk_44 = (s16) (((Obj *) data_027e000c)->unk_44 + 0x800);
    temp_r4                         = (Unk1 *) data_027e000c;
    temp_r4->unk_44                 = (s16) (((temp_r4->unk_17e & 1) * func_01ffd2c4(&data_02144c34, 0x10)) + temp_r4->unk_44);
    ((Obj *) data_027e000c)->unk_44 = (s16) (((Obj *) data_027e000c)->unk_44 - 0x800);
    func_0203c704();
    func_01ffd504(0x800);
    data_027e0000 = 0x4F;
    if ((((Obj *) data_027e000c)->unk_a1 == 2) &&
        ((temp_r0 = ((Obj *) data_027e000c)->unk_a2, (temp_r0 == 1)) || (temp_r0 == 7))) {
        func_020b8110(0x4FU, 0);
    }
    if ((((Obj *) data_027e000c)->unk_a1 == 3) &&
        ((temp_r0_2 = ((Obj *) data_027e000c)->unk_a2, (temp_r0_2 == 1)) || (temp_r0_2 == 0xC))) {
        func_020b8110((u16) data_027e0000, 0);
    }
}
