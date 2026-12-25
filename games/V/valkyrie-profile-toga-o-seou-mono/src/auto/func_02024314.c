/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ int m[6];
} Mtx32;

typedef struct {
    /* 0x00 */ u16 id;
    /* 0x04 */ int affine;
    /* 0x08 */ Mtx32 mtx;
} Cache;

struct Renderer;

typedef struct {
    /* 0x00 */ int unk_00[16];
    /* 0x40 */ void (*draw)(struct Renderer *renderer, void *ops, int arg2, int arg3, Mtx32 *mtx);
} Ops;

typedef struct Renderer {
    /* 0x00 */ int unk_00[28];
    /* 0x70 */ int unk_70;
    /* 0x74 */ Ops *ops;
    /* 0x78 */ u16 *palettes;
    /* 0x7C */ int options;
    /* 0x80 */ int unk_80;
    /* 0x84 */ int overrides;
    /* 0x88 */ u16 priority;
    /* 0x8A */ u16 palette;
    /* 0x8C */ int mode;
    /* 0x90 */ int mosaic;
    /* 0x94 */ u16 paletteOffset;
} Renderer;

typedef struct {
    /* 0x00 */ u16 usedSlots;
    /* 0x02 */ u16 nextId;
    /* 0x04 */ int recording;
    /* 0x08 */ Renderer *renderer;
    /* 0x0C */ int current;
} MtxState;

typedef struct {
    /* 0x00 */ u16 unk_00;
    /* 0x02 */ u16 id;
    /* 0x04 */ u16 state;
    /* 0x06 */ u16 unk_06;
} MtxSlot;

typedef struct {
    /* 0x00 */ int unk_00[4];
    /* 0x10 */ int affine[4];
} ObjSlot;

extern MtxState data_020ae2ec;
extern int data_020ae2fc[];
extern MtxSlot data_020ae37c[];
extern Mtx32 data_020ae47c[];
extern Mtx32 data_020ae77c[];
extern ObjSlot data_020aea7c[];
extern Cache data_02096ea8;

void func_020246a4(const Mtx32 *a, const Mtx32 *b, Mtx32 *out);

void func_02024314(int x, int y, int z) {
    if (data_020ae2ec.recording != 0) {
        data_020ae47c[data_020ae2ec.current].m[4] += x;
        data_020ae47c[data_020ae2ec.current].m[5] += y;
        data_020ae2fc[data_020ae2ec.current] += z;
    } else {
        Mtx32 mtx;

        mtx.m[0] = 0x1000;
        mtx.m[1] = 0;
        mtx.m[2] = 0;
        mtx.m[3] = 0x1000;
        mtx.m[4] = x;
        mtx.m[5] = y;
        func_020246a4(&mtx, &data_020ae47c[data_020ae2ec.current], &data_020ae47c[data_020ae2ec.current]);
        func_020246a4(&mtx, &data_020ae77c[data_020ae2ec.current], &data_020ae77c[data_020ae2ec.current]);
        data_020ae2fc[data_020ae2ec.current] += z;
    }
}
