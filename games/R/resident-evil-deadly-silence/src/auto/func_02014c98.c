/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Unk3;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk2;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x8e];
    s8 unk_8e;
    u8 unk_8f[0x21];
    void *unk_b0;
} Obj;

void func_02014c54(M2C_UNK);

void func_02014c98(Obj *arg0) {
    Unk1 *temp_ip;
    Unk2 *temp_lr;

    temp_ip                                     = (Unk1 *) (arg0->unk_b0);
    temp_ip->unk_0c                             = (s32) (temp_ip->unk_0c & ~0x1F0000);
    temp_lr                                     = (Unk2 *) (arg0->unk_b0);
    temp_lr->unk_0c                             = (s32) (temp_lr->unk_0c | (((Unk3 *) data_0213730c)->unk_09 << 0x10));
    M2C_FIELD((s32) arg0, void (**)(s32), 0x14) = func_02014c54;
    arg0->unk_8e                                = 2;
}
