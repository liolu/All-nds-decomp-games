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
    s8 unk_fd4;
    s8 unk_fd5;
    s8 unk_fd6;
    s8 unk_fd7;
    u8 unk_fd8[0x2];
    s8 unk_fda;
} Unk1;

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
    u8 unk_38[0xc];
    s16 unk_44;
    u8 unk_46[0x4c];
    u8 unk_92;
    u8 unk_93[0x5];
    s8 unk_98;
    u8 unk_99[0x9];
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    u8 unk_a8[0xe4];
    s16 unk_18c;
    u8 unk_18e[0x2];
    s16 unk_190;
    s16 unk_192;
} Obj;

void func_0201e72c(M2C_UNK, M2C_UNK);
void func_020559cc(M2C_UNK, M2C_UNK);

void func_0202085c(Obj *arg0) {
    arg0->unk_92 = (u8) (arg0->unk_92 + 1);
    func_020559cc((s32) arg0, 8);
    arg0->unk_a2                       = 0;
    arg0->unk_a3                       = 0;
    arg0->unk_98                       = 0;
    arg0->unk_34                       = 0;
    arg0->unk_18c                      = 0xB8;
    arg0->unk_192                      = 0;
    ((Unk1 *) &data_02143cc0)->unk_f4c = (u8) (((Unk1 *) &data_02143cc0)->unk_f4c | 2);
    ((Unk2 *) &data_02144bc0)->unk_88  = (s16) (arg0->unk_44 + 0x800);
    func_0201e72c((s32) arg0, 0x384);
    arg0->unk_190                      = 0;
    ((Unk1 *) &data_02143cc0)->unk_fda = 1;
    ((Unk1 *) &data_02143cc0)->unk_fd4 = 7;
    ((Unk1 *) &data_02143cc0)->unk_fd5 = 2;
    ((Unk1 *) &data_02143cc0)->unk_fd6 = 0;
    ((Unk1 *) &data_02143cc0)->unk_fd7 = 0;
    arg0->unk_a6                       = 0;
}
