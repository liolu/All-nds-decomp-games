/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0x12];
    s16 unk_a6;
    s16 unk_a8;
    u8 unk_aa[0xd7];
    u8 unk_181;
} Obj;

typedef struct {
    s32 w[4];
} Copy16;

s32 func_02075738();
M2C_UNK func_01ffd214();          /* extern */
M2C_UNK func_01ffd504();                     /* extern */
M2C_UNK func_02040000(); /* extern */

void func_02040b00(Obj *arg0) {
    Unk1 *temp_r1;

    func_01ffd214(&data_02144c34, -0x20);
    func_02075738(1, 0x1000);
    arg0->unk_a8 = (s16) (arg0->unk_a8 - 1);
    if (arg0->unk_a8 == 0) {
        arg0->unk_90 = 1;
        arg0->unk_91 = 0;
        arg0->unk_92 = 0;
        arg0->unk_93 = 1;
        arg0->unk_a6 = 0x78;
    }
    func_01ffd504(0);
    temp_r1         = (Unk1 *) ((u8 *) arg0 + 0x17C);
    temp_r1->unk_05 = (u8) (temp_r1->unk_05 - 1);
    if (arg0->unk_181 == 0) {
        *(Copy16 *) &data_027e0054        = *(Copy16 *) &data_027e0090;
        ((Unk2 *) &data_027e0054)->unk_04 = -0x64;
        func_02040000(0x17, 0xD, 0xD, 0);
        ((Unk2 *) &data_027e0054)->unk_04 = 0;
        func_02040000(0x17, 8, 7, 0);
        func_02040000(0x17, 8, 1, 0);
        arg0->unk_181 = 0xFU;
    }
}
