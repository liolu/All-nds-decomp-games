/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x196];
    s16 unk_196;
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
} Obj;

typedef struct {
    s32 w[4];
} Copy16;

void func_02040648();
M2C_UNK func_020182bc(); /* extern */
M2C_UNK func_020559cc();                /* extern */
M2C_UNK func_0209fbf0();                         /* extern */
M2C_UNK func_020b3864();                            /* extern */
M2C_UNK func_020b8110();                     /* extern */

void func_0204073c(Obj *arg0) {
    func_020b3864();
    arg0->unk_92                      = (u8) (arg0->unk_92 + 1);
    arg0->unk_a6                      = 0x96;
    *(Copy16 *) &data_027e0054        = *(Copy16 *) &data_027e0090;
    data_027e0054                     = -0x64;
    ((Unk1 *) data_027e000c)->unk_196 = 8;
    func_0209fbf0(((Unk1 *) data_027e000c)->unk_196);
    func_020182bc((s32) arg0, 0, 0, 3, &data_027e009c, &data_027e0054, 0);
    arg0->unk_a8 = 0x2D;
    func_020559cc((s32) arg0, 2);
    arg0->unk_a2 = 0;
    arg0->unk_a3 = 0;
    arg0->unk_98 = 3;
    func_020b8110(0x73, 0);
    func_02040648((s32) arg0);
}
