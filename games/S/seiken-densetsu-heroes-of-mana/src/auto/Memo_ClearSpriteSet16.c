#include "m2c.h"

typedef struct {
    s32 a;
    u16 b;
} Ent8;
typedef struct {
    u8 pad[0x410];
    Ent8 ent[16];
} Blk;
extern Blk data_ov117_020ed4c0;
void Memo_ClearSpriteSet16(void) {
    s32 i;
    for (i = 0; i < 16; i++) {
        data_ov117_020ed4c0.ent[i].a = 0x200;
        data_ov117_020ed4c0.ent[i].b = 0;
    }
}
