/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe98];
    s32 unk_e98;
    s32 unk_e9c;
    u8 unk_ea0[0x4];
    s8 unk_ea4;
    s8 unk_ea5;
    s8 unk_ea6;
    s8 unk_ea7;
} Unk1;

typedef struct {
    u8 unk_00[0x80];
    s16 unk_80;
    s16 unk_82;
    s16 unk_84;
    s16 unk_86;
    s16 unk_88;
    s16 unk_8a;
    s16 unk_8c;
    s16 unk_8e;
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
    u8 unk_96[0xa];
    s16 unk_a0;
    s16 unk_a2;
} Obj;

void func_0207100c(void) {
    ((Obj *) &data_02144ac0)->unk_80   = 0x80;
    ((Obj *) &data_02144ac0)->unk_82   = 0x60;
    ((Obj *) &data_02144ac0)->unk_84   = 0x900;
    ((Obj *) &data_02144ac0)->unk_86   = 1;
    ((Obj *) &data_02144ac0)->unk_88   = 1;
    ((Obj *) &data_02144ac0)->unk_8a   = 0x100;
    ((Obj *) &data_02144ac0)->unk_8c   = 0xC0;
    ((Obj *) &data_02144ac0)->unk_8e   = 0x100;
    ((Obj *) &data_02144ac0)->unk_90   = 0xC0;
    ((Obj *) &data_02144ac0)->unk_94   = 0x7FFF;
    ((Unk1 *) &data_02143cc0)->unk_e98 = 0x1000;
    ((Unk1 *) &data_02143cc0)->unk_e9c = 0x1000;
    ((Obj *) &data_02144ac0)->unk_a0   = 0;
    ((Obj *) &data_02144ac0)->unk_a2   = 0;
    ((Unk1 *) &data_02143cc0)->unk_ea4 = 0x1F;
    ((Unk1 *) &data_02143cc0)->unk_ea5 = 0;
    ((Unk1 *) &data_02143cc0)->unk_ea6 = 5;
    ((Unk1 *) &data_02143cc0)->unk_ea7 = 0xC;
}
