/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
    u8 unk_93[0x5];
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    s16 unk_a8;
    u8 unk_aa[0xd7];
    s8 unk_181;
} Obj;

typedef struct {
    s32 w[4];
} Copy16;

s32 func_01ffd2c4();              /* extern */
M2C_UNK func_02040000(); /* extern */
M2C_UNK func_020408a0();                      /* extern */
M2C_UNK func_020559cc();             /* extern */
M2C_UNK func_020b8110();                     /* extern */

void func_0204090c(Obj *arg0) {
    arg0->unk_92 = (u8) (arg0->unk_92 + 1);
    arg0->unk_a6 = 0x50;
    arg0->unk_a8 = 0x1E;
    if (func_01ffd2c4(&data_02144c34, 0x400) != 0) {
        arg0->unk_92 = 2U;
        arg0->unk_a6 = 0x78;
        return;
    }
    func_020559cc(arg0, 1);
    arg0->unk_a2 = 0;
    arg0->unk_a3 = 0;
    arg0->unk_98 = 3;
    func_020b8110(0x71, 0);
    arg0->unk_181                     = 7;
    *(Copy16 *) &data_027e0054        = *(Copy16 *) &data_027e0090;
    ((Unk1 *) &data_027e0054)->unk_04 = -0x64;
    func_02040000(0x17, 0xD, 0xD, 0x1E);
    ((Unk1 *) &data_027e0054)->unk_04 = 0;
    func_02040000(0x17, 8, 3, 0x1E);
    func_02040000(0x17, 8, 0xA, 0x1E);
    func_020408a0(arg0);
}
