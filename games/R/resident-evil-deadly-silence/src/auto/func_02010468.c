/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0xfc];
    s32 unk_fc;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c[0x2];
    u16 unk_0e;
    u16 unk_10;
    u8 unk_12[0x12];
    s32 unk_24;
} Obj;

typedef struct {
    s32 w[3];
} Copy12;

s32 func_01ff8000();                             /* extern */
s32 func_01ff8010();                             /* extern */
M2C_UNK func_020f4d04();                   /* extern */
M2C_UNK func_020f4d2c();                            /* extern */
M2C_UNK func_020f7904(); /* extern */
M2C_UNK func_020fdd1c();         /* extern */
M2C_UNK func_020fdd38();         /* extern */
M2C_UNK func_020fddd4(); /* extern */
M2C_UNK func_0210616c();        /* extern */

void func_02010468(Obj *arg0) {
    s32 sp0[21];
    s32 temp_r5;
    s32 temp_r5_2;

    M2C_FIELD((sp0 + 18), s32 *, 0) = arg0->unk_00;
    M2C_FIELD((sp0 + 18), s32 *, 4) = arg0->unk_04;
    M2C_FIELD((sp0 + 18), s32 *, 8) = arg0->unk_08;
    *(Copy12 *) &data_027e003c      = *(Copy12 *) (sp0 + 18);
    func_020f4d04(&data_027e003c);
    temp_r5 = func_01ff8010(arg0->unk_10);
    func_020fdd38((sp0 + 9), func_01ff8000(arg0->unk_10), temp_r5);
    temp_r5_2 = func_01ff8010(arg0->unk_0e);
    func_020fdd1c(sp0, func_01ff8000(arg0->unk_0e), temp_r5_2);
    func_020fddd4(sp0, (sp0 + 9), (sp0 + 9));
    func_0210616c((sp0 + 9), &data_02154460);
    ((Unk1 *) &data_021543a4)->unk_fc = (s32) (((Unk1 *) &data_021543a4)->unk_fc & ~0xA4);
    func_020f4d2c();
    if (((Unk2 *) data_0213ad2c)->unk_08 == 0) {
        func_020f7904(arg0->unk_24, 0, 0, 1);
        return;
    }
    func_020f7904(arg0->unk_24, 0, 1, 1);
}
