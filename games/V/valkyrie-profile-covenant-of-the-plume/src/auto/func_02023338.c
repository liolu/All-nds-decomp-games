/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ int m[6];
} Mtx32;

typedef struct {
    /* 0x00 */ u16 id;
    /* 0x04 */ int unk_04;
    /* 0x08 */ Mtx32 mtx;
} Cache;

struct Renderer;

typedef struct {
    /* 0x00 */ int unk_00[15];
    /* 0x3C */ void (*drawA)(struct Renderer *renderer, void *ops, int arg2, Mtx32 *mtx);
    /* 0x40 */ int unk_40;
    /* 0x44 */ void (*drawB)(struct Renderer *renderer, void *ops, int arg2, int arg3, Mtx32 *mtx);
} Ops;

typedef struct Renderer {
    /* 0x00 */ int unk_00[29];
    /* 0x74 */ Ops *ops;
} Renderer;

typedef struct {
    /* 0x00 */ u16 unk_00;
    /* 0x02 */ u16 nextId;
    /* 0x04 */ int recording;
    /* 0x08 */ Renderer *renderer;
    /* 0x0C */ int current;
} MtxState;

extern MtxState data_020ae2ec;
extern Mtx32 data_020ae47c[];
extern Cache data_02096ea8;

static inline Mtx32 *Mtx_GetCurrent(void) {
    if (data_020ae2ec.recording != 0) {
        data_02096ea8.mtx.m[4] = data_020ae47c[data_020ae2ec.current].m[4];
        data_02096ea8.mtx.m[5] = data_020ae47c[data_020ae2ec.current].m[5];
        return &data_02096ea8.mtx;
    }
    return &data_020ae47c[data_020ae2ec.current];
}

void func_02023338(int unused, int arg1, int arg2) {
    Renderer *renderer = data_020ae2ec.renderer;
    Ops *ops           = renderer->ops;

    if (ops->drawB != NULL) {
        ops->drawB(renderer, ops, arg1, arg2, Mtx_GetCurrent());
    }
}
