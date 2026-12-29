/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x, y, z, w;
} Vec4;
typedef struct {
    u8 unk_00[0x44];
    s16 f44;
} Ent;
typedef struct {
    u8 unk_00[0x88];
    s16 f88;
} G;

void func_02018204(s32, s32, s32, void *, Vec4 *, s32);
void func_0209fbf0(s32);
extern G data_02144bc0;
extern Ent *data_027e000c;
extern Vec4 data_027e0054;
extern M2C_UNK data_027e009c;

void func_0203a014(void) {
    Vec4 *v;
    u8 i;

    func_0209fbf0(0);
    {
        Vec4 *v = &data_027e0054;
        v->x    = 0x64;
        v->y    = -0x5DC;
        v->z    = 0;
    }
    for (i = 5; i != 0; i--) {
        func_02018204(0x1D, i, (data_02144bc0.f88 - data_027e000c->f44) + 0x600 + (i - 1) * 0x100, &data_027e009c,
                      &data_027e0054, 0);
    }
}
