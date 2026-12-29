/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    u8 unk_1c[0x4];
    s32 unk_20;
    u8 unk_24[0x4];
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
} Obj;

void func_020e40e4(M2C_UNK, M2C_UNK);

void func_020e3c98(Obj *arg0) {
    if ((s32) arg0 == 0) {
        func_020e40e4((s32) &data_021304f4, (s32) &data_02130500);
        return;
    }
    if (arg0->unk_04 == 0) {
        func_020e40e4((s32) &data_0213051c, (s32) &data_02130528);
        return;
    }
    arg0->unk_0c = 0;
    arg0->unk_10 = (s32) arg0->unk_20;
    arg0->unk_14 = 0;
    arg0->unk_18 = 0;
    arg0->unk_28 = 0;
    arg0->unk_2c = 0;
    arg0->unk_30 = 0;
    arg0->unk_34 = 0;
}
