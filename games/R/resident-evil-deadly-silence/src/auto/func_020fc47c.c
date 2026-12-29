/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x8];
    s32 unk_10;
    s32 unk_14;
    u8 unk_18[0x18];
    s32 unk_30;
    s32 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
    s16 unk_22;
    u8 unk_24[0x8];
    u16 unk_2c;
    u16 unk_2e;
} Obj;

void func_020feabc(M2C_UNK, M2C_UNK);
M2C_UNK func_020feb5c(void);

void func_020fc47c(Unk1 *arg0, Obj *arg1) {
    s32 temp_r4;
    s32 temp_r7;

    temp_r4 = arg1->unk_2c << 0xC;
    temp_r7 = arg1->unk_2e << 0xC;
    func_020feabc(temp_r7, temp_r4);
    arg0->unk_00 = (s32) arg1->unk_22;
    arg0->unk_14 = (s32) arg1->unk_22;
    arg0->unk_04 = (s32) ((s32) (arg1->unk_20 * func_020feb5c()) >> 0xC);
    func_020feabc(temp_r4, temp_r7);
    arg0->unk_30 = (s32) (arg1->unk_2c * arg1->unk_20 * 0x10);
    arg0->unk_34 = (s32) ((0 - arg1->unk_2e) * (arg1->unk_22 - 0x1000) * 0x10);
    arg0->unk_10 = (s32) ((s32) ((0 - arg1->unk_20) * func_020feb5c()) >> 0xC);
}
