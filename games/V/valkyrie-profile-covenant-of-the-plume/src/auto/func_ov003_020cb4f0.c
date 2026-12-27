/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 x;
    u8 y;
} Cell;

typedef struct {
    u8 unk_00[0x3C];
    u16 *tiles;
} Battle;

typedef struct {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ u16 cellX;
    /* 0x12 */ u16 cellY;
    /* 0x14 */ u16 cellW;
    /* 0x16 */ u16 cellH;
    /* 0x18 */ u8 layer;
    /* 0x19 */ u8 unk_19;
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B[0x15];
    /* 0x30 */ u16 tiles[18];
    /* 0x54 */ u8 unk_54;
    /* 0x55 */ u8 unk_55;
    /* 0x56 */ u8 unk_56;
    /* 0x57 */ u8 unk_57;
    /* 0x58 */ u8 unk_58;
    /* 0x59 */ u8 unk_59;
} Frame;

extern Battle *data_020bd660;
extern const Cell data_ov003_020d7888[18];

void func_ov003_020cb4f0(Frame *self) {
    const Cell *cell;
    int i;
    Battle **mgr;

    self->layer = 3;
    self->cellX = 0;
    self->cellY = 3;
    self->cellW = 0x11;
    self->cellH = 2;
    cell        = data_ov003_020d7888;
    mgr         = &data_020bd660;
    for (i = 0; i < 18; i++) {
        self->tiles[i] = (*mgr)->tiles[(cell->y << 5) + cell->x];
        cell++;
    }
    self->unk_55 = 0;
    self->unk_56 = 0;
    self->unk_59 = 0;
    self->unk_58 = 0;
    self->unk_57 = 0;
    self->unk_19 = 1;
    self->dirty  = 1;
}
