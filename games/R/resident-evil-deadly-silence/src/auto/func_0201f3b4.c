/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x96];
    u8 unk_96;
} Unk2;

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x39];
    s16 unk_44;
    u8 unk_46[0x4b];
    s8 unk_91;
    s8 unk_92;
    u8 unk_93[0x5];
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    u8 unk_a8[0xd8];
    s16 unk_180;
    u8 unk_182[0x12];
    s8 unk_194;
    u8 unk_195[0x3];
    u16 unk_198;
} Obj;

void func_0201e514(M2C_UNK);
void func_020559cc(M2C_UNK, M2C_UNK);
M2C_UNK func_02075738(M2C_UNK, M2C_UNK);
void func_020b3864(M2C_UNK);
void func_020b8110(M2C_UNK, M2C_UNK);

void func_0201f3b4(Obj *arg0) {
    s32 temp_r0;

    func_020b3864((s32) arg0);
    arg0->unk_a2  = 0;
    arg0->unk_a3  = 0;
    arg0->unk_98  = 7;
    arg0->unk_92  = 0;
    arg0->unk_180 = (s16) ((((Unk1 *) &data_02144bc0)->unk_88 & 0xFFF) - (arg0->unk_44 & 0xFFF));
    temp_r0       = (s32) ((Unk2 *) data_027e000c)->unk_96 >> 3;
    if ((temp_r0 == 7) || (temp_r0 == 0xA)) {
        arg0->unk_198 = (u16) (arg0->unk_198 | 0x40);
        func_0201e514(0xA);
        func_0201e514(0xD);
        func_0201e514(0xF);
    }
    if ((arg0->unk_0a == 4) || !(arg0->unk_194 & 0x7F)) {
        arg0->unk_91 = 2;
        func_020559cc((s32) arg0, 0xB);
        arg0->unk_98 = 3;
        arg0->unk_a6 = 0xF0;
    } else {
        arg0->unk_91 = 1;
        arg0->unk_98 = 3;
        func_020559cc((s32) arg0, 0xB);
        arg0->unk_a6 = (s16) ((s16) arg0->unk_a6 >> 1);
    }
    func_02075738(0, 0x400);
    func_020b8110(0x48, 0);
}
