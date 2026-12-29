/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0xA6];
    s16 hA6;
} Ent;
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
void func_02029acc(Ent *);

void func_0202a024(Ent *self) {
    func_020559cc(self, 8);
    func_01ffd214(data_02144c34, 0x80);
    self->hA6 = 0x32;
    func_02029acc(self);
    func_01ffd504((s16) (((Random() & 1) << 11) + 0x400));
}
