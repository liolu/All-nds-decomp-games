/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

typedef s32 fx32;
typedef s32 BOOL;

typedef struct {
    fx32 _00, _01, _10, _11, _20, _21;
} MtxFx32;

typedef struct {
    fx32 _00, _01, _10, _11;
} MtxFx22;

typedef struct {
    MtxFx22 m22;           // 0x00
    u16 affineIndex[4][2]; // 0x10
} MtxCache;

typedef struct {
    u16 mtxCacheIdx; // 0x00
    u16 groupID;     // 0x02
    u16 stateType;   // 0x04: 0 = none, 1 = changed, 2 = inherited, 3 = loaded
    u16 pad;         // 0x06
} MtxState;

typedef struct {
    u16 current;         // 0x000
    MtxCache *used[256]; // 0x004
    BOOL drawing;        // 0x404
} MultiCellState;

typedef struct {
    int scaleX;   // 0x00
    int scaleY;   // 0x04
    s16 x;        // 0x08
    s16 y;        // 0x0A
    u16 rotation; // 0x0C
    u16 flags;    // 0x0E: 2 = scale, 4 = rotation, 8 = translation
} Transform;

typedef struct {
    int unk_00[12];      // 0x00
    void *cell;          // 0x30
    int unk_34;          // 0x34
    u32 vramHandle;      // 0x38
    int unk_3C;          // 0x3C
    Transform transform; // 0x40
    int unk_50[3];       // 0x50
} Animation;

typedef struct {
    Animation *animation; // 0x00
    int unk_04;           // 0x04
    void *cell;           // 0x08
    int unk_0C;           // 0x0C
    Transform transform;  // 0x10
    int unk_20[2];        // 0x20
} CellAnimation;

typedef struct {
    u16 sequence; // 0x00
    s16 x;        // 0x02
    s16 y;        // 0x04
    u16 attr;     // 0x06
} Node;

typedef struct {
    u16 nodeCount;      // 0x00
    u16 animationCount; // 0x02
    Node *nodes;        // 0x04
} CellGroup;

typedef struct {
    CellGroup *group; // 0x00
    void *bank;       // 0x04
    int type;         // 0x08
    void *parts;      // 0x0C
    int unk_10[2];    // 0x10
} GroupInstance;

typedef struct {
    u8 unk_00[0x34];     // 0x00
    GroupInstance cell;  // 0x34
    Transform transform; // 0x4C
} MultiCellAnimation;

typedef union {
    struct {
        u32 y : 8;
        u32 affineMode : 2;
        u32 mode : 2;
        u32 mosaic : 1;
        u32 colorMode : 1;
        u32 shape : 2;
        u32 x : 9;
        u32 affineIndex : 5;
        u32 size : 2;
        u32 tile : 10;
        u32 priority : 2;
        u32 palette : 4;
        u32 affineParam : 16;
    } bits;
    struct {
        u32 attr01;
        u16 attr2;
        u16 attr3;
    } words;
} ObjAttr;

typedef struct {
    int unk_00[12];     // 0x00
    BOOL visible;       // 0x30
    int unk_34;         // 0x34
    ObjAttr attr;       // 0x38
    int unk_40[12];     // 0x40
} RndCore;

struct Renderer;
struct Surface;

typedef struct Surface {
    int viewRect[4];                                                                           // 0x00
    BOOL active;                                                                               // 0x10
    int type;                                                                                  // 0x14: 0 = 3D
    void (*coreBeforeCell)(RndCore *core, void *cell);                                         // 0x18
    void (*coreAfterCell)(RndCore *core, void *cell);                                          // 0x1C
    void (*coreBeforeOam)(RndCore *core, void *cell, int oam);                                 // 0x20
    void (*coreAfterOam)(RndCore *core, void *cell, int oam);                                  // 0x24
    void *registerOam;                                                                         // 0x28
    void *registerAffine;                                                                      // 0x2C
    struct Surface *next;                                                                      // 0x30
    BOOL (*isVisible)(void *cell, const MtxFx32 *mtx, struct Surface *surface);                // 0x34
    void (*beforeCell)(struct Renderer *r, struct Surface *s, void *cell, const MtxFx32 *mtx); // 0x38
    void (*afterCell)(struct Renderer *r, struct Surface *s, void *cell, const MtxFx32 *mtx);  // 0x3C
    void (*beforeOam)(struct Renderer *r, struct Surface *s, void *cell, int oam, const MtxFx32 *mtx); // 0x40
    void (*afterOam)(struct Renderer *r, struct Surface *s, void *cell, int oam, const MtxFx32 *mtx);  // 0x44
} Surface;

typedef struct Renderer {
    RndCore core;        // 0x00
    Surface *surfaces;   // 0x70
    Surface *current;    // 0x74
    u16 *palettes;       // 0x78
    u32 options;         // 0x7C: 1 = translation only, 2 = one surface only
    fx32 depthStep;      // 0x80
    u32 overrides;       // 0x84
    u16 priority;        // 0x88
    u16 palette;         // 0x8A
    int mode;            // 0x8C
    BOOL mosaic;         // 0x90
    u16 paletteOffset;   // 0x94
} Renderer;

extern const s16 data_0208ee10[];

fx32 func_02000e80(fx32 denom);
void func_020070c4(int data, void *dest, u32 size);
void func_02007164(u32 data, void *dest, u32 size);
u16 func_0202234c(u16 *palettes, u16 index);
void func_02026460(RndCore *core);
void func_020264ac(RndCore *core, void *registerOam, void *registerAffine);
void func_020264b8(const MtxFx32 *mtx);
void func_02026520(const MtxFx32 *mtx, MtxCache *cache);
void func_02026538(RndCore *core, fx32 z);
void func_02026540(RndCore *core, Surface *surface);
BOOL func_02026548(const RndCore *core);
BOOL func_0202655c(const RndCore *core);
void func_0202659c(RndCore *core);
void func_020266a8(void);
void func_0202670c(void *cell);
void func_020267c0(void *cell, u32 vramHandle);
u16 *func_02024690(Renderer *renderer);
void func_020246a4(const MtxFx32 *a, const MtxFx32 *b, MtxFx32 *out);
void func_02024a6c(BOOL enabled);
void func_02024a7c(void);
void func_02024a90(fx32 step);
fx32 func_02024aa0(void);

void func_020233cc(void *cell);
void func_0202381c(Animation *self);
void func_02023978(CellAnimation *self);
void func_02023cf0(const GroupInstance *self);
void func_020240a0(void);
void func_020242c4(int count);
void func_02024314(fx32 x, fx32 y, fx32 z);
void func_02024410(fx32 x, fx32 y, fx32 z);
void func_02024564(fx32 sin, fx32 cos);

static s32 sStackPos;
static fx32 sDepthStack[32];
static MtxFx32 sMtxStack[32];
static MtxFx32 sMtxStack2D[32];
static Renderer *sRenderer;
static BOOL sTranslateOnly;
static u16 sFirstTransformed = 0xFFFE;
static u32 sVramHandle       = 0xFFFFFFFF;
static MtxFx32 sTranslateMtx = {0x1000, 0, 0, 0x1000, 0, 0};
static u16 sNextGroupID;
static MtxCache sMtxCaches[32];
static u16 sMtxCacheCount;
static MtxState sMtxStates[32];
static MultiCellState sMultiCell;

static inline u16 Stack_GetPos(void) {
    return (u16) sStackPos;
}

static inline const MtxFx32 *Mtx_GetCurrent(void) {
    if (sTranslateOnly) {
        sTranslateMtx._20 = sMtxStack[sStackPos]._20;
        sTranslateMtx._21 = sMtxStack[sStackPos]._21;
        return &sTranslateMtx;
    }
    return &sMtxStack[sStackPos];
}

static inline const MtxFx32 *Mtx_GetCurrent2D(void) {
    if (sTranslateOnly) {
        sTranslateMtx._20 = sMtxStack[sStackPos]._20;
        sTranslateMtx._21 = sMtxStack[sStackPos]._21;
        return &sTranslateMtx;
    }
    return &sMtxStack2D[sStackPos];
}

static inline BOOL Mtx_IsTransformed(void) {
    return !sTranslateOnly && sFirstTransformed != 0xFFFE;
}

static inline void MtxCache_Init(MtxCache *self) {
    func_02007164(0xFFFFFFFF, self->affineIndex, sizeof(self->affineIndex));
}

static inline MtxCache *MtxCache_Get(u16 index) {
    return &sMtxCaches[index];
}

static inline u16 MtxCache_Use(void) {
    const u16 index = sMtxCacheCount;
    if (sMtxCacheCount < 32 - 1) {
        sMtxCacheCount++;
    }
    return index;
}

static inline void MtxCache_Reset(void) {
    sMtxCacheCount = 0;
}

static inline MtxState *MtxState_GetCurrent(void) {
    return &sMtxStates[Stack_GetPos()];
}

static inline u16 MtxState_GetGroupID(const MtxState *self) {
    return self->groupID;
}

static inline u16 MtxState_GetCacheIndex(const MtxState *self) {
    return self->mtxCacheIdx;
}

static inline void MtxState_SetCacheIndex(MtxState *self, u16 index) {
    self->mtxCacheIdx = index;
}

static inline void MtxState_SetGroupID(MtxState *self, u16 groupID) {
    self->groupID = groupID;
}

static inline u16 MtxState_NewGroupID(void) {
    return sNextGroupID++;
}

static inline void MtxState_Reset(void) {
    sNextGroupID = 0;
    func_02007164(0, sMtxStates, sizeof(sMtxStates));
}

static inline MtxCache *MtxState_GetCurrentCache(void) {
    return MtxCache_Get(MtxState_GetCacheIndex(MtxState_GetCurrent()));
}

static inline BOOL MtxState_ShouldLoad(void) {
    MtxState *state = MtxState_GetCurrent();
    return state->stateType == 1 || state->stateType == 2;
}

static inline void MtxState_SetLoaded(u16 cacheIndex, u16 groupID) {
    int i;
    const u16 pos = Stack_GetPos();
    for (i = pos; i >= 0; i--) {
        if (MtxState_GetGroupID(&sMtxStates[i]) != groupID) {
            break;
        } else {
            sMtxStates[i].stateType = 3;
            MtxState_SetCacheIndex(&sMtxStates[i], cacheIndex);
        }
    }
}

static inline void MtxState_SetChanged(void) {
    MtxState *state = MtxState_GetCurrent();
    switch (state->stateType) {
        case 1:
            return;
        case 0:
        case 2:
        case 3:
            MtxState_SetGroupID(state, MtxState_NewGroupID());
            state->stateType = 1;
            break;
    }
}

static inline void Mtx22_FromMtx32(const MtxFx32 *mtx, MtxFx22 *out) {
    out->_00 = mtx->_00;
    out->_01 = mtx->_01;
    out->_10 = mtx->_10;
    out->_11 = mtx->_11;
}

void func_02022dd0(void) {
    u32 i = sStackPos;

    if (sTranslateOnly) {
        sMtxStack[i]._20 = 0;
        sMtxStack[i]._21 = 0;
    } else {
        MtxFx32 *mtx = &sMtxStack[i];

        mtx->_00       = 0x1000;
        mtx->_01       = 0;
        mtx->_10       = 0;
        mtx->_11       = 0x1000;
        mtx->_20       = 0;
        mtx->_21       = 0;
        sMtxStack2D[i] = *mtx;
    }
    sDepthStack[i] = 0;
}

void func_02022e70(void) {
    if (MtxState_ShouldLoad()) {
        MtxState *state      = MtxState_GetCurrent();
        const u16 cacheIndex = MtxCache_Use();
        const u16 groupID    = MtxState_GetGroupID(state);

        MtxState_SetCacheIndex(state, cacheIndex);
        MtxCache_Init(MtxCache_Get(cacheIndex));
        Mtx22_FromMtx32(Mtx_GetCurrent2D(), &MtxState_GetCurrentCache()->m22);
        MtxState_SetLoaded(cacheIndex, groupID);
    }
}

void func_02022fb4(RndCore *self, void *cell) {
    Surface *surface = sRenderer->current;

    if (surface->isVisible != NULL) {
        if (!surface->isVisible(cell, Mtx_GetCurrent(), surface)) {
            self->visible = 0;
            return;
        }
        self->visible = 1;
    }
    if (surface->beforeCell != NULL) {
        surface->beforeCell(sRenderer, surface, cell, Mtx_GetCurrent());
    }
}

void func_020230c8(RndCore *self, void *cell) {
    Renderer *renderer = sRenderer;
    Surface *surface   = renderer->current;

    if (surface->afterCell != NULL) {
        surface->afterCell(renderer, surface, cell, Mtx_GetCurrent());
    }
}

static inline void Obj_SetMosaic(ObjAttr *attr, BOOL enabled) {
    if (enabled) {
        attr->words.attr01 |= 0x1000;
    } else {
        attr->words.attr01 &= ~0x1000;
    }
}

static inline int Obj_GetPalette(const ObjAttr *attr) {
    return (attr->words.attr2 & 0xF000) >> 12;
}

static inline void Obj_SetMode(ObjAttr *attr, int mode, s32 palette) {
    attr->words.attr01 = (mode << 10) | (attr->words.attr01 & ~0xC00);
    attr->words.attr2  = (attr->words.attr2 & ~0xF000) | (palette << 12);
}

static inline BOOL Renderer_HasOverride(const Renderer *self, u32 flag) {
    return (BOOL) (self->overrides & flag);
}

static inline void Obj_ApplyOverrides(ObjAttr *attr) {
    if (sRenderer->overrides != 0) {
        if (Renderer_HasOverride(sRenderer, 1)) {
            attr->bits.priority = sRenderer->priority;
        }
        if (Renderer_HasOverride(sRenderer, 2)) {
            attr->bits.palette = sRenderer->palette;
        }
        if (Renderer_HasOverride(sRenderer, 0x10)) {
            attr->bits.palette = attr->bits.palette + sRenderer->paletteOffset;
        }
        if (Renderer_HasOverride(sRenderer, 4)) {
            Obj_SetMosaic(attr, sRenderer->mosaic);
        }
        if (Renderer_HasOverride(sRenderer, 8)) {
            Obj_SetMode(attr, sRenderer->mode, Obj_GetPalette(attr));
        }
    }
}

void func_0202314c(RndCore *self, void *cell, int oam) {
    u16 *palettes = func_02024690(sRenderer);
    Renderer *renderer;
    Surface *surface;

    if (palettes != NULL) {
        self->attr.bits.palette = func_0202234c(palettes, Obj_GetPalette(&self->attr));
    }
    Obj_ApplyOverrides(&self->attr);
    renderer = sRenderer;
    surface  = renderer->current;
    if (surface->beforeOam != NULL) {
        surface->beforeOam(renderer, surface, cell, oam, Mtx_GetCurrent());
    }
}

void func_02023338(RndCore *self, void *cell, int oam) {
    Renderer *renderer = sRenderer;
    Surface *surface   = renderer->current;

    if (surface->afterOam != NULL) {
        surface->afterOam(renderer, surface, cell, oam, Mtx_GetCurrent());
    }
}

static inline BOOL VramHandle_IsValid(u32 handle) {
    return handle != 0xFFFFFFFF;
}

static inline void Cell_DrawCore(void *cell) {
    if (VramHandle_IsValid(sVramHandle)) {
        func_020267c0(cell, sVramHandle);
    } else {
        func_0202670c(cell);
    }
}

static inline MtxCache *MtxCache_StoreCurrent(void) {
    func_02022e70();
    return MtxState_GetCurrentCache();
}

static inline MtxCache *MultiCell_GetCache(void) {
    return sMultiCell.used[sMultiCell.current];
}

static inline void MultiCell_SetCache(MtxCache *cache) {
    sMultiCell.used[sMultiCell.current] = cache;
}

static inline MtxCache *MtxCache_GetCurrent(void) {
    MtxCache *cache = NULL;
    if (Mtx_IsTransformed()) {
        if (sMultiCell.drawing) {
            cache = MultiCell_GetCache();
            if (cache == NULL) {
                cache = MtxCache_StoreCurrent();
                MultiCell_SetCache(cache);
            }
        } else {
            cache = MtxCache_StoreCurrent();
        }
    }
    return cache;
}

static inline void Cell_Draw2D(void *cell) {
    MtxCache *cache = MtxCache_GetCurrent();
    func_02026520(Mtx_GetCurrent(), cache);
    Cell_DrawCore(cell);
}

static inline void Cell_Draw3D(Renderer *renderer, void *cell) {
    func_02026538(&renderer->core, sDepthStack[sStackPos]);
    func_020264b8(Mtx_GetCurrent());
    Cell_DrawCore(cell);
}

static inline void Surface_End(void) {
    sRenderer->current = NULL;
    func_020266a8();
}

void func_020233cc(void *cell) {
    Renderer *renderer = sRenderer;
    Surface *surface   = renderer->surfaces;

    if (renderer->options & 2) {
        if (surface->type != 0) {
            Cell_Draw2D(cell);
        } else {
            Cell_Draw3D(renderer, cell);
        }
        return;
    }
    for (; surface != NULL; surface = surface->next) {
        if (surface->active) {
            if (surface->type != 0) {
                Renderer *current = sRenderer;
                current->current  = surface;
                func_02026540(&current->core, surface);
                func_020264ac(&current->core, surface->registerOam, surface->registerAffine);
                func_0202659c(&current->core);
                Cell_Draw2D(cell);
                Surface_End();
            } else {
                Renderer *current = sRenderer;
                current->current  = surface;
                func_02026540(&current->core, surface);
                func_0202659c(&current->core);
                Cell_Draw3D(renderer, cell);
                Surface_End();
            }
        }
    }
}

static inline void Transform_Apply(const Transform *self) {
    if (self->flags & 8) {
        int y = self->y;
        int x = self->x;
        if (func_02026548(&sRenderer->core)) {
            x = -x;
        }
        if (func_0202655c(&sRenderer->core)) {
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

static inline void Cell_Draw(void *cell, u32 vramHandle) {
    if (VramHandle_IsValid(vramHandle)) {
        sVramHandle = vramHandle;
        func_020233cc(cell);
        sVramHandle = 0xFFFFFFFF;
    } else {
        func_020233cc(cell);
    }
}

void func_0202381c(Animation *self) {
    void *cell = self->cell;

    if (self->transform.flags == 0) {
        Cell_Draw(cell, self->vramHandle);
        return;
    }
    func_020240a0();
    Transform_Apply(&self->transform);
    Cell_Draw(cell, self->vramHandle);
    func_020242c4(1);
}

void func_02023978(CellAnimation *self) {
    Animation *animation;

    if (self->cell == NULL) {
        return;
    }
    animation = self->animation;
    func_020240a0();
    Transform_Apply(&self->transform);
    func_0202381c(animation);
    func_020242c4(1);
}

void func_02023a4c(Renderer *self) {
    int i;

    func_02026460(&self->core);
    self->surfaces      = NULL;
    self->current       = NULL;
    self->palettes      = NULL;
    self->options       = 0;
    self->depthStep     = 0;
    self->overrides     = 0;
    self->priority      = 0;
    self->palette       = 0;
    self->mode          = 0;
    self->mosaic        = 0;
    self->paletteOffset = 0;
    sStackPos           = 0;
    sFirstTransformed   = 0xFFFE;
    for (i = 0; i < 32; i++) {
        MtxCache_Init(&sMtxCaches[i]);
    }
    MtxCache_Reset();
    MtxState_Reset();
    sTranslateOnly = 0;
}

void func_02023b08(Renderer *self, Surface *surface) {
    surface->next  = self->surfaces;
    self->surfaces = surface;
}

void func_02023b18(Surface *self) {
    func_020070c4(0, self, sizeof(Surface));
    self->active         = 1;
    self->type           = 3;
    self->coreBeforeCell = func_02022fb4;
    self->coreAfterCell  = func_020230c8;
    self->coreBeforeOam  = func_0202314c;
    self->coreAfterOam   = func_02023338;
}

void func_02023b74(Renderer *self) {
    int i;

    sRenderer         = self;
    sStackPos         = 0;
    sFirstTransformed = 0xFFFE;
    for (i = 0; i < sMtxCacheCount; i++) {
        MtxCache_Init(&sMtxCaches[i]);
    }
    MtxCache_Reset();
    MtxState_Reset();
    *(volatile u32 *) 0x04000444 = 0;
    *(volatile u32 *) 0x04000454 = 0;
    func_02022dd0();
}

void func_02023c1c(void) {
    Renderer *renderer;
    u32 options;

    *(volatile u32 *) 0x04000448 = 1;
    renderer                     = sRenderer;
    options                      = renderer->options;
    if (options != 0) {
        if (options & 1) {
            sTranslateOnly = 0;
        }
        if (options & 2) {
            Surface_End();
        }
        sRenderer->options = 0;
    }
    sRenderer = NULL;
}

void func_02023c88(Animation *animation) {
    if (sRenderer->depthStep != 0) {
        fx32 step = func_02024aa0();
        func_02024a6c(1);
        func_02024a90(sRenderer->depthStep);
        func_0202381c(animation);
        func_02024a6c(0);
        func_02024a90(step);
        func_02024a7c();
    } else {
        func_0202381c(animation);
    }
}

static inline u16 Node_Animation(const Node *node) {
    return (u16) ((node->attr & 0xFF00) >> 8);
}

static inline void Translate(int x, int y) {
    int tx = func_02026548(&sRenderer->core) ? -x : x;
    int ty = func_0202655c(&sRenderer->core) ? -y : y;
    func_02024314(tx << 12, ty << 12, 0);
}

static inline void DrawNode(const GroupInstance *self, const Node *node) {
    u16 index             = Node_Animation(node);
    Animation *animations = self->parts;
    sMultiCell.current    = index;
    func_020240a0();
    Translate(node->x, node->y);
    func_0202381c(&animations[index]);
    func_020242c4(1);
}

void func_02023cf0(const GroupInstance *self) {
    u16 i;
    if (self->type == 1) {
        for (i = 0; i < self->group->animationCount; i++) {
            sMultiCell.used[i] = NULL;
        }
        sMultiCell.drawing = 1;
        if (sRenderer->depthStep) {
            fx32 step = func_02024aa0();
            func_02024a6c(1);
            func_02024a90(sRenderer->depthStep);
            for (i = 0; i < self->group->nodeCount; i++) {
                DrawNode(self, &self->group->nodes[i]);
            }
            func_02024a6c(0);
            func_02024a90(step);
            func_02024a7c();
        } else {
            for (i = 0; i < self->group->nodeCount; i++) {
                DrawNode(self, &self->group->nodes[i]);
            }
        }
        sMultiCell.drawing = 0;
    } else {
        CellAnimation *cells = self->parts;
        if (sRenderer->depthStep) {
            fx32 step = func_02024aa0();
            func_02024a6c(1);
            func_02024a90(sRenderer->depthStep);
            for (i = 0; i < self->group->nodeCount; i++) {
                func_02023978(&cells[i]);
            }
            func_02024a6c(0);
            func_02024a90(step);
            func_02024a7c();
        } else {
            for (i = 0; i < self->group->nodeCount; i++) {
                func_02023978(&cells[i]);
            }
        }
    }
}

void func_02023fc4(MultiCellAnimation *self) {
    if (self->transform.flags == 0) {
        func_02023cf0(&self->cell);
        return;
    }
    func_020240a0();
    Transform_Apply(&self->transform);
    func_02023cf0(&self->cell);
    func_020242c4(1);
}

static inline void Stack_CopySlot(int next) {
    if (sTranslateOnly) {
        s32 cur             = sStackPos;
        sMtxStack[next]._20 = sMtxStack[cur]._20;
        sMtxStack[next]._21 = sMtxStack[cur]._21;
        sDepthStack[next]   = sDepthStack[cur];
    } else {
        s32 cur           = sStackPos;
        sMtxStack[next]   = sMtxStack[cur];
        sMtxStack2D[next] = sMtxStack2D[cur];
        sDepthStack[next] = sDepthStack[cur];
    }
    sStackPos = next;
}

static inline BOOL Stack_CanPush(int next) {
    return !(next >= 32);
}

static inline void MtxState_Push(u16 oldPos, u16 newPos) {
    sMtxStates[newPos] = sMtxStates[oldPos];
    if (sMtxStates[oldPos].stateType == 1) {
        sMtxStates[newPos].stateType = 2;
    } else {
        sMtxStates[newPos].stateType = sMtxStates[oldPos].stateType;
    }
}

static inline void Stack_Push(void) {
    int next = sStackPos + 1;
    if (Stack_CanPush(next)) {
        Stack_CopySlot(next);
    }
}

void func_020240a0(void) {
    if ((sRenderer->options & 1) == 0) {
        const u16 oldPos = Stack_GetPos();
        Stack_Push();
        MtxState_Push(oldPos, Stack_GetPos());
    } else {
        Stack_Push();
    }
}

static inline BOOL Stack_IsEmpty(void) {
    return sStackPos <= 0;
}

void func_020242c4(int count) {
    if (!Stack_IsEmpty()) {
        sStackPos--;
        if (sFirstTransformed > sStackPos) {
            sFirstTransformed = 0xFFFE;
        }
    }
}

static inline void Mtx_SetTranslate(MtxFx32 *mtx, fx32 x, fx32 y) {
    mtx->_00 = 0x1000;
    mtx->_01 = 0;
    mtx->_10 = 0;
    mtx->_11 = 0x1000;
    mtx->_20 = x;
    mtx->_21 = y;
}

static inline void Mtx_SetScale(MtxFx32 *mtx, fx32 x, fx32 y) {
    mtx->_00 = x;
    mtx->_01 = 0;
    mtx->_10 = 0;
    mtx->_11 = y;
    mtx->_20 = 0;
    mtx->_21 = 0;
}

static inline void Mtx_SetInverseScale(MtxFx32 *mtx, fx32 x, fx32 y) {
    mtx->_00 = func_02000e80(x);
    mtx->_01 = 0;
    mtx->_10 = 0;
    mtx->_11 = func_02000e80(y);
    mtx->_20 = 0;
    mtx->_21 = 0;
}

static inline void Mtx_SetRotate(MtxFx32 *mtx, fx32 sin, fx32 cos) {
    mtx->_00 = cos;
    mtx->_01 = sin;
    mtx->_10 = -sin;
    mtx->_11 = cos;
    mtx->_20 = 0;
    mtx->_21 = 0;
}

static inline void Mtx_SetTransformed(void) {
    if (!Mtx_IsTransformed()) {
        sFirstTransformed = Stack_GetPos();
    }
    MtxState_SetChanged();
}

void func_02024314(fx32 x, fx32 y, fx32 z) {
    if (sTranslateOnly) {
        sMtxStack[sStackPos]._20 += x;
        sMtxStack[sStackPos]._21 += y;
        sDepthStack[sStackPos] += z;
    } else {
        MtxFx32 mtx;

        Mtx_SetTranslate(&mtx, x, y);
        func_020246a4(&mtx, &sMtxStack[sStackPos], &sMtxStack[sStackPos]);
        func_020246a4(&mtx, &sMtxStack2D[sStackPos], &sMtxStack2D[sStackPos]);
        sDepthStack[sStackPos] += z;
    }
}

void func_02024410(fx32 x, fx32 y, fx32 z) {
    MtxFx32 mtx;

    Mtx_SetScale(&mtx, x, y);
    func_020246a4(&mtx, &sMtxStack[sStackPos], &sMtxStack[sStackPos]);
    Mtx_SetInverseScale(&mtx, x, y);
    func_020246a4(&mtx, &sMtxStack2D[sStackPos], &sMtxStack2D[sStackPos]);
    Mtx_SetTransformed();
}

void func_02024564(fx32 sin, fx32 cos) {
    MtxFx32 mtx;

    Mtx_SetRotate(&mtx, sin, cos);
    func_020246a4(&mtx, &sMtxStack[sStackPos], &sMtxStack[sStackPos]);
    func_020246a4(&mtx, &sMtxStack2D[sStackPos], &sMtxStack2D[sStackPos]);
    Mtx_SetTransformed();
}
