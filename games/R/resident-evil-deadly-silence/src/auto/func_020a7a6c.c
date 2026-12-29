/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_02121968[];

typedef struct {
    u8 unk_00[9];
    u8 kind;
    u8 unk_0a[2];
    void *motion;
    u8 unk_10[0x20];
    s32 x, y, z;
    s16 startX;
    s16 startY;
    s16 startZ;
    u8 pad42[0x58];
    u16 f9a;
} Entity;
typedef struct {
    u8 unk_00[0xC0];
    s16 box[6];
} Area;
typedef struct {
    u8 unk_00[4];
    u8 scaled;
} Config;

void func_020a79e8(Entity *);
void func_020ad928(s32);
s32 func_020ad9a8(void);
extern Entity data_02144c04;
extern Entity *data_027e000c;
extern void *data_0212e964[];
extern Config data_0213ad48;
extern Area data_02144cc0;

static inline s32 Mul(s64 a, s64 b) {
    return (s32) ((a * b + 0x800) >> 12);
}

void func_020a7a6c(void) {
    Entity *const self = &data_02144c04;
    s32 scale;

    data_027e000c = self;
    func_020a79e8(self);
    func_020ad928(0);
    self->x              = self->startX;
    self->z              = self->startZ;
    self->y              = 0;
    self->f9a            = 0;
    self->motion         = data_0212e964[func_020ad9a8() << 1];
    scale                = data_0213ad48.scaled != 0 ? data_02121968[self->kind] : 0x1000;
    data_02144cc0.box[0] = Mul(scale, 0x60000) / 4096.0f;
    data_02144cc0.box[1] = Mul(scale, -0x60000) / 4096.0f;
    data_02144cc0.box[2] = Mul(scale, 0x28000) / 4096.0f;
    data_02144cc0.box[3] = Mul(scale, -0x28000) / 4096.0f;
    data_02144cc0.box[4] = Mul(scale, 0x30000) / 4096.0f;
    data_02144cc0.box[5] = Mul(scale, -0x30000) / 4096.0f;
}
