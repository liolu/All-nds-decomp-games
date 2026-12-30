/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
/* r55 a2: MATCH (Pos global as u32[] array, off store before arr store) */
#include "m2c.h"

typedef struct {
    u32 lo : 3;
    u32 v : 9;
    u32 hi : 20;
} Ent;

typedef struct {
    Ent w[0x100];
    u8 arr[12];
    u8 b40c;
    u8 cur;
} Tbl;

typedef struct {
    u32 a0;
    u32 a4;
    u32 off;
} Pos;

extern Tbl data_ov115_020e3dfc;
extern u32 data_ov115_020e4220[];
extern u8 data_ov115_020e4730[][0x40];
void Option_HideEventRowSprites(s32);
void Option_RunFrame(void);
void Option_DrawEventNameSprites(s32, s32, s32, s32, s32, u8 *);

void Option_RenderEventRowName(s32 a, s32 b, s32 c) {
    u32 old;
    s32 off;
    u32 st;
    s32 idx;

    idx                    = (data_ov115_020e3dfc.cur + a) % 12;
    st                     = data_ov115_020e3dfc.w[data_ov115_020e3dfc.cur + a].v;
    off                    = idx * 0x30 + 0x400;
    old                    = data_ov115_020e3dfc.arr[idx];
    data_ov115_020e4220[2] = off;
    if (st == old) {
        return;
    }
    Option_HideEventRowSprites(idx);
    if (b != 0) {
        Option_RunFrame();
    }
    idx                          = (data_ov115_020e3dfc.cur + a) % 12;
    data_ov115_020e4220[2]       = idx * 0x30 + 0x400;
    data_ov115_020e3dfc.arr[idx] = st;
    Option_DrawEventNameSprites(0, 0, st, 0, c, data_ov115_020e4730[(data_ov115_020e3dfc.cur + a) % 12]);
}
