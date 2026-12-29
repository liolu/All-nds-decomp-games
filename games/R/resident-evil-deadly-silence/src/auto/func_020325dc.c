/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x34];
    s32 w34;
    u8 unk_38[0xC];
    s16 h44;
    u8 unk_46[0x4E];
    s16 h94;
    u8 unk_96[0xE8];
    s16 h17E;
    u8 unk_180[0x6];
    s16 h186;
    u16 u188;
    u8 unk_18a[0x2];
    u16 u18C;
} Ent;
extern Ent *data_027e000c;
typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} Rand;
extern Rand data_027e0064;
static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}
extern u8 data_02144c34[];
void func_01ffd214(void *, s32);
s32 func_01ffd2c4(void *, s32);
void func_01ffd504(s32);
void func_020559cc(Ent *, s32);
void func_02032448(void);

void func_020325dc(void) {
    func_020559cc(data_027e000c, 2);
    data_027e000c->h44 += (data_027e000c->h17E & 1) * func_01ffd2c4(data_02144c34, 0x10) * 2;
    func_02032448();
    data_027e000c->h186++;
    if (data_027e000c->h186 > 0x96) {
        data_027e000c->h186 = 0x23;
    }
    if ((u32) data_027e000c->w34 < (u32) (-0xDAC - (Random() & 1) * 0x1F4)) {
        data_027e000c->u18C = 0;
        data_027e000c->h186 = 0x23;
    }
    if ((u32) data_027e000c->w34 > (u32) (-0x5DC - (Random() & 1) * 0x1F4)) {
        data_027e000c->u18C = 1;
        data_027e000c->h186 = 0x23;
    }
    if (data_027e000c->u18C != 0) {
        data_027e000c->w34 -= data_027e000c->h186;
    } else {
        data_027e000c->w34 += data_027e000c->h186;
    }
    if (data_027e000c->u188 < 0x7D0) {
        func_01ffd504((s16) ((data_027e000c->h94 << 11) % 2 + 0x400));
    } else {
        func_01ffd504(0);
    }
}
