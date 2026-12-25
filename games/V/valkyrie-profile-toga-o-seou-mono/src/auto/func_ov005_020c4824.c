/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int x;
    int y;
} Vec2;

typedef struct {
    int x;
    int y;
    int z;
} Vec3;

typedef struct {
    Vec2 screen;
    int z;
    int w;
} Vec4;

typedef struct {
    u8 unk_00[0x48];
    int yaw;
    int zoom;
} Camera;

typedef struct {
    u8 unk_00[0x28];
    Camera *camera;
} Scene;

typedef struct {
    u8 unk_00[0xA60];
    Scene *scene;
} Game;

typedef struct {
    int unk_00;
    void *view;
} ViewSlot;

typedef struct {
    u8 flip;
    u8 frame;
} FacingDef;

typedef struct {
    u8 unk_00[0x24];
    void *unk_24;
    u8 unk_28[0x18];
    Vec2 screen;
    int scaleX;
    int scaleY;
    u8 unk_50[4];
    u8 alpha;
    u8 unk_55[3];
    int depth;
    u8 unk_5C[3];
    u8 flags;
    u8 unk_60[8];
    int offsetX;
    int offsetY;
    u8 unk_70[4];
    u16 frame;
    u8 unk_76[2];
    u8 dirty;
    u8 unk_79[3];
    Vec3 pos;
    int posX;
    int posY;
    int sizeX;
    int sizeY;
    int shiftX;
    int shiftY;
    int facing;
    int flip;
    int facingFrame;
    int fxAlpha;
    u16 baseFrame;
    u8 fixedSize;
    u8 fixedDepth;
} Sprite;

extern ViewSlot *data_020b8ba0;
extern Game data_020bcc00;
extern const FacingDef data_ov005_020c4b58[];

extern void func_0205ba78(void *view, Vec4 *pos, int *depth);
extern void func_02067cc8(Sprite *sprite, int arg1);

static inline int FxMul(int a, int b) {
    return (int) (((s64) a * b + 0x800) >> 12);
}

static inline int FxMul64(s64 a, s64 b) {
    return (int) ((a * b + 0x800) >> 12);
}

static inline void Sprite_SetScreen(Sprite *sprite, int x, int y) {
    sprite->flags &= ~4;
    sprite->screen.x = x;
    sprite->screen.y = y;
}

void func_ov005_020c4824(Sprite *sprite, int arg1) {
    Vec4 pos;
    int depth;
    Camera *camera;
    int x;
    int y;
    int sizeX;
    int sizeY;
    int shiftX;
    int shiftY;
    int zoom;

    if (sprite->unk_24 == NULL) {
        return;
    }
    pos.screen.x = sprite->pos.x;
    pos.screen.y = sprite->pos.y;
    pos.z        = sprite->pos.z;
    pos.w        = 0x1000;
    func_0205ba78(data_020b8ba0->view, &pos, &depth);
    Sprite_SetScreen(sprite, pos.screen.x, pos.screen.y);
    if (sprite->fixedDepth == 0) {
        sprite->depth = depth;
    }
    sprite->alpha = sprite->fxAlpha >> 12;
    camera        = data_020bcc00.scene->camera;
    if (sprite->facing != 0) {
        int prev             = sprite->facingFrame;
        const FacingDef *def = &data_ov005_020c4b58[((camera->yaw & 0xFFFF) / 0x4000 - (sprite->facing - 1)) & 3];

        sprite->flip        = def->flip;
        sprite->facingFrame = def->frame;
        if (sprite->facingFrame != prev) {
            sprite->dirty = 1;
        }
    }
    zoom   = camera->zoom;
    x      = sprite->posX;
    y      = sprite->posY;
    sizeX  = sprite->sizeX;
    sizeY  = sprite->sizeY;
    shiftX = sprite->shiftX;
    shiftY = sprite->shiftY;
    if (sprite->flip != 0) {
        x      = -x;
        sizeX  = -sizeX;
        shiftX = -shiftX;
    }
    x = FxMul(x, zoom);
    y = FxMul(y, zoom);
    if (sprite->fixedSize == 0) {
        sizeX  = FxMul64(sizeX, zoom);
        sizeY  = FxMul64(sizeY, zoom);
        shiftX = FxMul64(shiftX, zoom);
        shiftY = FxMul64(shiftY, zoom);
    }
    sprite->scaleX  = sizeX;
    sprite->scaleY  = sizeY;
    sprite->offsetX = x + shiftX;
    sprite->offsetY = y + shiftY;
    if (sprite->dirty != 0) {
        sprite->frame = sprite->baseFrame + sprite->facingFrame;
    }
    func_02067cc8(sprite, arg1);
}
