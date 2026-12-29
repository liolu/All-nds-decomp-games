/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x8a];
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x9];
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x4];
    s16 unk_a8;
} Obj;

typedef struct {
    s32 w[4];
} Copy16;

M2C_UNK func_01ffd214();          /* extern */
M2C_UNK func_02018204(); /* extern */
M2C_UNK func_02040000(); /* extern */
M2C_UNK func_020559cc();                /* extern */
s32 func_0209109c();       /* extern */

void func_02040bf4(Obj *arg0) {
    func_01ffd214(&data_02144c34, -0x10);
    if (func_0209109c(0, 0x1000, 0) != 0) {
        arg0->unk_93 = (u8) (arg0->unk_93 + 1);
        arg0->unk_a8 = 0x1E;
        arg0->unk_08 = (u8) (arg0->unk_08 & ~2);
        func_020559cc((s32) arg0, 0);
        arg0->unk_a2 = 0U;
        arg0->unk_a3 = 0;
        arg0->unk_98 = 0;
    }
    if (!(arg0->unk_a2 & 7)) {
        *(Copy16 *) &data_027e0054        = *(Copy16 *) &data_027e0090;
        ((Unk1 *) &data_027e0054)->unk_04 = -0x64;
        func_02040000(0x17, 0xD, 0xD, 0);
        ((Unk1 *) &data_027e0054)->unk_04 = 0;
        func_02040000(0x17, 8, 7, 0);
        func_02040000(0x17, 8, 1, 0);
        ((Unk1 *) &data_027e0054)->unk_00 = 0;
        ((Unk1 *) &data_027e0054)->unk_04 = 0xFFFFFA24;
        ((Unk1 *) &data_027e0054)->unk_08 = 0;
        func_02018204(0x17, 0xD, 0, &data_02144c20, &data_027e0054, 0);
    }
}
