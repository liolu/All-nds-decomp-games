/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x8];
    s16 h8;
    s16 hA;
    s16 hC;
    u8 unk_0e[0x6];
    u8 b14;
    u8 unk_15[0x1F];
    s32 w34;
    u8 unk_38[0xC];
    s16 h44;
    u8 unk_46[0x4D];
    u8 b93;
    u8 unk_94[0xE];
    u8 bA2;
} Ent;
extern Ent *data_027e000c;
typedef struct {
    Ent *w0;
    u8 unk_04[2];
    s16 h6;
    s16 h8;
    s16 hA;
    s16 hC;
    u16 uE;
    s16 h10;
    u8 b12;
    u8 b13;
    u8 b14;
    s8 c15;
    u8 b16;
    u8 b17;
    u8 b18;
    u8 b19;
    u8 b1A;
    u8 b1B;
    u8 b1C;
    u8 b1D;
    u8 b1E;
    u8 b1F;
} Boss;
extern Boss *data_02137338;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;
extern void (*data_0211c614[])(void);
extern Vec3 data_027e0054;
s32 func_01ffd2c4(void *, s32);

void func_0202e320(void) {
    data_02137338->b14 = 0;
    data_02137338->h8  = 0;
    data_0211c614[data_027e000c->b93]();
    if (data_027e000c->bA2 < 0xC) {
        data_027e0054.x = data_02137338->hA;
        data_027e0054.z = data_02137338->hC;
        data_027e0054.y = 0;
        data_027e000c->h44 += func_01ffd2c4(&data_027e0054, 0x18);
    } else if (data_027e000c->bA2 < 0x19) {
        data_02137338->h8 = 1;
    } else {
        data_02137338->h8  = 0;
        data_027e000c->w34 = 0;
    }
}
