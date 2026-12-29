/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0xd];
    s8 unk_a1;
    u8 unk_a2;
    u8 unk_a3[0x3];
    s16 unk_a6;
} Obj;

typedef struct {
    s32 w[4];
} Copy16;

void func_0201923c();
M2C_UNK func_01ff8078(); /* extern */
M2C_UNK func_01ffd504();                     /* extern */
M2C_UNK func_020182bc(); /* extern */
M2C_UNK func_0205597c();                     /* extern */
M2C_UNK func_0209fc68(); /* extern */
M2C_UNK func_020b8138();    /* extern */

void func_0201e0ac(void) {
    s32 spC[8];
    Unk1 *temp_r2;

    ((Obj *) data_027e000c)->unk_a1 = 8;
    ((Obj *) data_027e000c)->unk_a6 = 0x14;
    func_0205597c(7);
    temp_r2         = (Unk1 *) (data_027e000c + 0x17C);
    temp_r2->unk_06 = (s16) (temp_r2->unk_06 | 1);
    if (((Obj *) data_027e000c)->unk_93 == 0) {
        func_0209fc68(data_027e000c, 9, &data_027e0148, &data_027e003c);
        func_01ff8078(&data_027e0148, &data_027e003c, spC);
        *(Copy16 *) &data_027e0054 = *(Copy16 *) &data_027e0090;
        func_0209fc68(data_027e000c, 9, &data_027e0148, &data_027e003c);
        func_01ff8078(&data_027e0148, &data_027e003c, spC);
        func_020182bc(data_027e000c, 3, 0, 0, spC, &data_027e0054, 0);
        func_020182bc(data_027e000c, 0, 3, 0, spC, &data_027e0054, 0);
        func_020182bc(data_027e000c, 4, 0, 0x400, spC, &data_027e0054, 0);
        func_020182bc(data_027e000c, 4, 2, 0x800, spC, &data_027e0054, 0);
        func_020182bc(data_027e000c, 4, 4, 0xC00, spC, &data_027e0054, 0);
        func_020b8138(0x20, data_027e000c + 0x30, 0);
    }
    if (((Obj *) data_027e000c)->unk_a2 == 8) {
        func_020b8138(0x1F, data_027e000c + 0x30, 0);
    }
    if (((Obj *) data_027e000c)->unk_a2 == 0x28) {
        func_020b8138(0x1E, data_027e000c + 0x30, 0);
    }
    func_0201923c(data_027e000c);
    func_01ffd504(0);
}
