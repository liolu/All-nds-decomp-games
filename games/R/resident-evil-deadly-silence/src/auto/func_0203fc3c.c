/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Unk3;

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Unk2;

typedef struct {
    u8 unk_00[0xf78];
    s32 unk_f78;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x2b];
    s32 unk_34;
    u8 unk_38[0x59];
    u8 unk_91;
    u8 unk_92[0xf0];
    u16 unk_182;
    u8 unk_184[0x2];
    s16 unk_186;
} Obj;

void func_0203fa38();
void func_020017cc();
M2C_UNK func_01ff8078(); /* extern */
s32 func_01ffd2c4();              /* extern */
M2C_UNK func_0203fad4();                            /* extern */
M2C_UNK func_02091514();            /* extern */
M2C_UNK func_0209fc68(); /* extern */

void func_0203fc3c(void) {
    s32 sp0[9];
    s32 temp_r1;
    u8 temp_r0;
    Unk3 *temp_r1_2;

    data_027e0010 = func_01ffd2c4(&data_02144c34, 0x100);
    data_027e0014 = func_01ffd2c4(&data_02144c34, 0x200);
    temp_r0       = ((Obj *) data_027e000c)->unk_91;
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0203fa38();
        /* fallthrough */
        case 1:
            func_0203fad4();
            break;
    }
    ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 & 0x1F);
    if ((((Obj *) data_027e000c)->unk_34 == 0) && (((Unk1 *) &data_02143cc0)->unk_f78 == 0)) {
        func_020017cc(0x1388);
    }
    if ((s32) ((Obj *) data_027e000c)->unk_34 > -0xFA0) {
        func_0209fc68(data_027e000c, 0, &data_027e0148, &data_027e003c);
        func_01ff8078(&data_027e0148, &data_027e003c, sp0);
        temp_r1       = (((Unk2 *) sp0)->unk_18 >> 4) + 0x1F4;
        data_027e0000 = temp_r1;
        if (temp_r1 < 0) {
            data_027e0000 = 0x12C;
        }
        func_02091514(data_027e000c + 0x54, data_027e0000, data_027e0000 + 0x12C);
    }
    if (((Obj *) data_027e000c)->unk_182 != 0) {
        temp_r1_2         = (Unk3 *) (data_027e000c + 0x17C);
        temp_r1_2->unk_0a = (u16) (temp_r1_2->unk_0a + 1);
        return;
    }
    ((Obj *) data_027e000c)->unk_186 = 0;
}
