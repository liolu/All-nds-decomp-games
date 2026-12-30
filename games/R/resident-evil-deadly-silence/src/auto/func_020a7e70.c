/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Entity {
    u8 unk_00[4];
    u16 f4;
    u8 unk_06[0xE6];
    u16 fEC;
} Entity;
typedef struct Script {
    u8 unk_00[0x23C];
    u8 f23C[4];
    s32 f240;
} Script;
extern Script data_0213daa8;

void func_020a7e70(Entity *e, s32 n, u16 v) {
    data_0213daa8.f23C[0] = 4;
    data_0213daa8.f23C[1] = 0;
    data_0213daa8.f23C[2] = 0;
    data_0213daa8.f23C[3] = 0;
    data_0213daa8.f240    = n;
    e->f4                 = 0x8017;
    e->fEC                = v;
}
