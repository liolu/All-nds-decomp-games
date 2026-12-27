/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[24];
} Row;

typedef struct {
    u8 unk_00[0x26E];
    u8 count;
} Battle;

typedef struct {
    u8 unk_00[0xA60];
    Battle *battle;
} Game;

typedef struct {
    void *vtable;
    u8 done;
    u8 step;
    u8 unk_06[2];
    s32 unk_08;
    u8 unk_0C[6];
    u16 count;
    s32 unk_14;
    u8 unk_18[0xC];
    Row rows[16];
} Self;

extern Game data_020bcc00;

void func_ov002_020be270(Self *self, s32 arg1, s32 arg2) {
    int i;

    for (i = 0; i < 16; i++) {
        __builtin__clear(&self->rows[i], sizeof(Row));
    }
    self->count  = data_020bcc00.battle->count;
    self->unk_14 = arg2;
    self->unk_08 = arg1;
    self->step   = 0;
}
