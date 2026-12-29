/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x86];
    u8 unk_91;
    u8 unk_92;
    s8 unk_93;
    u8 unk_94[0x2];
    u8 unk_96;
    u8 unk_97[0x9];
    s8 unk_a0;
    u8 unk_a1;
    u8 unk_a2[0xf0];
    s16 unk_192;
} Obj;

void func_0203a558();
void func_0203a30c();
s32 func_01ffd2c4();              /* extern */
M2C_UNK func_020182bc(); /* extern */
M2C_UNK func_02039d68();                     /* extern */
M2C_UNK func_020559cc();             /* extern */
M2C_UNK func_0209fbf0();                     /* extern */
M2C_UNK func_020d9c80(); /* extern */

void func_0203d5f4(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    u8 temp_r1;

    if (((Obj *) data_027e000c)->unk_91 == 0) {
        ((Obj *) data_027e000c)->unk_91 = 1U;
        ((Obj *) data_027e000c)->unk_93 = 0;
        temp_r0                         = (s32) ((Obj *) data_027e000c)->unk_96 >> 3;
        if ((temp_r0 == 7) || (temp_r0 == 0xA)) {
            ((Obj *) data_027e000c)->unk_192 |= 1;
            ((Obj *) data_027e000c)->unk_192 |= 2;
            func_02039d68(0xC);
            func_02039d68(0xE);
            func_0209fbf0(5);
            func_020182bc(data_027e000c, 4, 0, 0x800, &data_027e009c, &data_027e0054, 0);
            func_020182bc(data_027e000c, 4, 1, 0x5E8, &data_027e009c, &data_027e0054, 0);
            func_020182bc(data_027e000c, 4, 2, 0x9F4, &data_027e009c, &data_027e0054, 0);
            func_020182bc(data_027e000c, 4, 4, 0xB84, &data_027e009c, &data_027e0054, 0);
            func_020182bc(data_027e000c, 4, 2, 0xDB8, &data_027e009c, &data_027e0054, 0);
            func_020182bc(data_027e000c, 4, 2, 0xF48, &data_027e009c, &data_027e0054, 0);
            func_020182bc(data_027e000c, 4, 2, 0x1074, &data_027e009c, &data_027e0054, 0);
        }
        if (((Obj *) data_027e000c)->unk_a1 == 0xA) {
            ((Obj *) data_027e000c)->unk_92 = 2U;
            ((Obj *) data_027e000c)->unk_a0 = 0;
            return;
        }
        if (func_01ffd2c4(&data_02144c34, 0x400) == 0) {
            temp_r0_2 = (s32) ((Obj *) data_027e000c)->unk_96 >> 3;
            if ((temp_r0_2 == 1) || (temp_r0_2 == 2) || (temp_r0_2 == 6)) {
                ((Obj *) data_027e000c)->unk_92 = 0U;
            } else {
                ((Obj *) data_027e000c)->unk_92 = 2U;
            }
        } else {
            ((Obj *) data_027e000c)->unk_92 = 1U;
        }
        if (((Obj *) data_027e000c)->unk_0a & 2) {
            if (func_01ffd2c4(&data_02144c34, 0x400) == 0) {
                ((Obj *) data_027e000c)->unk_92 = 3U;
            } else {
                ((Obj *) data_027e000c)->unk_92 = 4U;
            }
        }
        goto block_17;
    }
block_17:
    temp_r1 = ((Obj *) data_027e000c)->unk_92;
    switch (temp_r1) {
        case 0:
            func_020559cc(data_027e000c, 0x13);
            func_0203a558();
            return;
        case 1:
            func_020559cc(data_027e000c, 0x13);
            func_0203a558();
            return;
        case 2:
            func_020559cc(data_027e000c, 0x17);
            func_0203a558();
            func_020d9c80(0, 0x32, -0xF, 0);
            return;
        case 3:
            func_020559cc(data_027e000c, 0xB);
            func_0203a30c();
            return;
        case 4:
            func_020559cc(data_027e000c, 0x11);
            func_0203a30c();
            return;
    }
}
