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

typedef struct Transform {
    int scaleX;   // 0x00
    int scaleY;   // 0x04
    s16 x;        // 0x08
    s16 y;        // 0x0A
    u16 rotation; // 0x0C
    u16 flags;    // 0x0E: 2 = scale, 4 = rotation, 8 = translation
} Transform;

typedef struct Animation {
    /* 0x00 */ int unk_00[12];
    /* 0x30 */ void *cell;
    /* 0x34 */ int unk_34;
    /* 0x38 */ int affine;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ Transform transform;
} Animation;

extern const s16 data_0208ee10[];

int func_020240a0(void);
int func_020242c4(int count);
void func_02024314(int x, int y, int z);
void func_02024410(int x, int y, int z);
void func_02024564(int sin, int cos);
int func_02026548(void *surface);
int func_0202655c(void *surface);
void func_020233cc(void *cell);

static inline void Transform_Apply(const Transform *self) {
    if (self->flags & 8) {
        int y = self->y;
        int x = self->x;
        if (func_02026548(data_020ae2ec.renderer)) {
            x = -x;
        }
        if (func_0202655c(data_020ae2ec.renderer)) {
            y = -y;
        }
        func_02024314(x << 12, y << 12, 0);
    }
    if (self->flags & 4) {
        int index = (self->rotation >> 4) * 2;
        func_02024564(data_0208ee10[index], data_0208ee10[index + 1]);
    }
    if (self->flags & 2) {
        func_02024410(self->scaleX, self->scaleY, 0x1000);
    }
}

static inline s32 Affine_IsSet(int affine) {
    return affine != -1 ? 1 : 0;
}

static inline void Cell_Draw(void *cell, int affine) {

    if (Affine_IsSet(affine)) {
        data_02096ea8.affine = affine;
        func_020233cc(cell);
        data_02096ea8.affine = -1;
    } else {
        func_020233cc(cell);
    }
}

void func_0202381c(Animation *self) {
    void *cell = self->cell;

    if (self->transform.flags == 0) {
        Cell_Draw(cell, self->affine);
        return;
    }
    func_020240a0();
    Transform_Apply(&self->transform);
    Cell_Draw(cell, self->affine);
    func_020242c4(1);
}
