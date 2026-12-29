/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s8 data_0211c7f8[];

typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} Rand;

typedef struct {
    u8 unk_00[6];
    s8 id;
    u8 pad7[0x44 - 7];
    s16 rot;
    u8 pad46[0x90 - 0x46];
    u8 st0;
    u8 st1;
    u8 st2;
    u8 st3;
} Ent;

s32 func_01ffd2c4(void *, s32);
extern u8 data_02143cc0[];
extern M2C_UNK data_02144c34;
extern Ent *data_027e000c;
extern s32 data_027e0018;
extern Rand data_027e0064;

static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}

void func_02038128(void) {
    if (data_02143cc0[0xFDA] == 0) {
        if (data_027e0018 < 0x2AF8) {
            data_027e000c->rot += func_01ffd2c4(&data_02144c34, 4);
        }
        if (data_027e0018 < 0x2328 && func_01ffd2c4(&data_02144c34, 0x100) == 0) {
            data_027e000c->st0 = 1;
            data_027e000c->st1 = 1;
            data_027e000c->st2 = data_0211c7f8[(data_027e000c->id + Random()) & 7];
            data_027e000c->st3 = 0;
            return;
        }
        if (data_027e0018 < 0x2710 && func_01ffd2c4(&data_02144c34, 0x80) == 0) {
            data_027e000c->st0 = 1;
            data_027e000c->st1 = 1;
            data_027e000c->st2 = ((data_027e000c->id + Random()) & 1) + 1;
            data_027e000c->st3 = 0;
        }
    }
}
