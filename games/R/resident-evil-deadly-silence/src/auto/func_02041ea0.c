/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
} Unk2;

typedef struct {
    u8 unk_00[0xf4c];
    u8 unk_f4c;
    u8 unk_f4d[0x87];
    s32 unk_fd4;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x3b];
    s16 unk_44;
    u8 unk_46[0x4d];
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
} Obj;

M2C_UNK func_01ffd214(M2C_UNK, M2C_UNK);
void func_0203fec8(M2C_UNK);
void func_020559cc(M2C_UNK, M2C_UNK);
void func_020b8110(M2C_UNK, M2C_UNK);

void func_02041ea0(Obj *arg0) {
    func_01ffd214((s32) &data_02144c34, 0x100);
    func_020559cc((s32) arg0, 6);
    arg0->unk_a2 = 0;
    arg0->unk_a3 = 0;
    arg0->unk_98 = 3;
    arg0->unk_93 = (u8) (arg0->unk_93 + 1);
    arg0->unk_08 = (u8) (arg0->unk_08 | 2);
    arg0->unk_a6 = 0x96;
    func_020b8110(0x71, 0);
    arg0->unk_08                       = (u8) (arg0->unk_08 | 2);
    ((Unk1 *) &data_02143cc0)->unk_fd4 = 0xB07;
    ((Unk1 *) &data_02143cc0)->unk_f4c = (u8) (((Unk1 *) &data_02143cc0)->unk_f4c | 6);
    ((Unk2 *) &data_02144bc0)->unk_88  = (s16) (arg0->unk_44 + 0x800);
    func_0203fec8((s32) arg0);
}
