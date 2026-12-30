/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 w[0x10];
} Blk;

typedef struct {
    Blk b;
    s32 f40;
    s32 f44;
} Src;

typedef struct {
    u8 head[4];
    Blk b;
    s32 f44;
    s32 f48;
    Blk b2;
    s32 f8c;
    s32 f90;
} Dst;

s32 WifiSetupUser_LoadFromSave(Dst *self) {
    Src *src;
    u8 t1;
    u8 t2;

    src       = (Src *) ((u8 *) gGameData->save + 0x109c);
    self->b   = src->b;
    self->f44 = src->f40;
    self->f48 = src->f44;
    self->b2  = self->b;
    self->f8c = self->f44;
    self->f90 = self->f48;
    return 1;
}