/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct V3 { s32 x, y, z; void Set(s32 a, s32 b, s32 c) { x = a; y = b; z = c; } };
struct Obj {
    u8 _0[4]; s32 unk_04; u8 _8[8]; s16 unk_10; u8 _12[2]; s32 unk_14; u8 unk_18[0x48];
    s16 unk_60; u16 unk_62; s32 unk_64; s32 unk_68; u16 unk_6C; u8 _6E[2]; s32 unk_70; s32 unk_74; s32 unk_78; s32 unk_7C; s32 unk_80;
    V3 unk_84; V3 unk_90; s32 unk_9C; s32 unk_A0; s32 unk_A4; s32 unk_A8; s32 unk_AC; s16 unk_B0; s16 unk_B2; s16 unk_B4; u8 _B6[2];
    s32 unk_B8; V3 unk_BC; s32 unk_C8; s32 unk_CC; s32 unk_D0; u16 unk_D4; u8 _D6[2]; s32 unk_D8; u16 unk_DC; u8 _DE[2]; s32 unk_E0; s32 unk_E4;
};
extern "C" {
void func_0203c048(void *a, void *b);
void func_0203e94c(void *a);
extern u8 data_021bc554[];
s32 func_0203e454(Obj *o) {
    o->unk_10 = 0;
    o->unk_14 = 3;
    o->unk_04 = -1;
    func_0203c048(data_021bc554, o->unk_18);
    func_0203e94c(o);
    o->unk_BC.Set(0, 0, 0);
    o->unk_B8 = 0x1000;
    o->unk_78 = 1;
    o->unk_7C = 0x1F;
    o->unk_80 = 0;
    o->unk_60 = 0;
    o->unk_62 = 0x2710;
    o->unk_64 = -1;
    o->unk_68 = -1;
    o->unk_6C = 0x2710;
    o->unk_70 = 0;
    o->unk_74 = 0;
    o->unk_84.Set(0, 0, 0);
    o->unk_90 = o->unk_84;
    o->unk_9C = 8;
    o->unk_A0 = 8;
    o->unk_A4 = 0x1000;
    o->unk_A8 = 0x1000;
    o->unk_AC = 0;
    o->unk_B0 = 0;
    o->unk_B2 = 0;
    o->unk_B4 = 0x7FFF;
    o->unk_C8 = 0;
    o->unk_CC = 0;
    o->unk_D0 = -1;
    o->unk_D4 = 0xFFFF;
    o->unk_D8 = -1;
    o->unk_DC = 0xFFFF;
    o->unk_E0 = 0;
    o->unk_E4 = 1;
    return 0xFFFF;
}
}
