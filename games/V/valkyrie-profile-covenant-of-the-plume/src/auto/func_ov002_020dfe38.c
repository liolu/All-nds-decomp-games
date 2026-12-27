/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Layer {
    u8 unk_000[0x808];
    u8 dirty;
    u8 unk_809[0x17];
    s32 unk_820;
} Layer;

typedef struct Battle {
    u8 unk_00[0x1C];
    Layer *layer;
} Battle;

typedef struct Self {
    u8 unk_00[0x32];
    u16 map[4][32];
    u8 unk_132[0x12];
    u8 unk_144;
    u8 unk_145;
    u8 unk_146[2];
    u8 unk_148;
    u8 unk_149;
    u8 unk_14A[6];
    u16 unk_150;
    u8 unk_152[0x3A];
} Self;

extern Battle *data_020bd660;
void func_020101b4(void *p, s32 value, s32 size);
void func_ov002_020e3950(Layer *layer, s32 x, s32 y, s32 w, s32 h, s32 base);

static inline Battle *B(s32 p) {
    return *(Battle **) p;
}

static inline s32 GetPlanes(void) {
    return (*(volatile u32 *) 0x04000000 & 0x1F00) >> 8;
}

static inline void SetPlanes(s32 planes) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (planes << 8);
}

void func_ov002_020dfe38(Self *self, s32 mode) {
    s32 j;
    s32 i;

    if (mode == 1) {
        func_020101b4(&self->unk_144, 0, 0x48);
        self->unk_144                           = 1;
        self->unk_149                           = 1;
        self->unk_150                           = 0x90;
        B((int) &data_020bd660)->layer->unk_820 = self->unk_150;
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 32; j++) {
                self->map[i][j] = 0;
            }
        }
        func_ov002_020e3950(B((int) &data_020bd660)->layer, 0, 0, 0x20, 0x20, 0x5000);
        B((int) &data_020bd660)->layer->dirty = 1;
        SetPlanes(GetPlanes() | 8);
    } else if (self->unk_145 != 5) {
        self->unk_148 = 0x2E;
        self->unk_145 = 5;
    }
}
