/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    void *vtable;
    s32 refCount;
    s32 width;
    s32 height;
} Texture;

typedef struct {
    s32 x;
    s32 y;
    s32 width;
    s32 height;
} Rect;

typedef struct {
    u8 unk_00[0x78];
} Shape;

typedef struct {
    u8 unk_00[0xC];
    s16 alpha;
    u8 unk_0E[2];
} Node;

typedef struct {
    u8 unk_00[4];
    u8 enabled;
    u8 unk_05[3];
    s16 color;
    u8 unk_0A[0xA];
    s32 width;
    s32 height;
    u8 unk_1C[0x34];
    s32 handle;
} Material;

typedef struct {
    u8 unk_00[0x114];
} Sprite;

typedef struct {
    Texture *texture;
    Sprite *sprite;
    Shape shape;
    Node node;
    Material material;
} Layer;

typedef struct {
    u8 unk_00[0x14];
    u8 flags;
    u8 unk_15[3];
    int request;
    Layer layer;
    int depth;
    s32 alpha;
    s32 targetAlpha;
    s32 step;
    s16 unk_110;
    u8 id;
    u8 nextId;
    u8 state;
    u8 fade;
    u8 changed;
    u8 unk_117;
    u8 clear;
    u8 finish;
} Picture;

extern void *func_0204e330(int size);
extern void func_0204ffe4(void *list, void *object);
extern void func_02064b08(Texture *texture, int request, int arg2);
extern int func_02064e7c(void *manager, int width, int height);
extern int func_02066d90(void *loader, u16 id, int arg2, int arg3, int arg4);
extern int func_02066eac(void *loader, int request);
extern void func_02074acc(Sprite *sprite);
extern void func_02074b70(Sprite *sprite, int arg1);
extern void func_02074cd8(Sprite *sprite, int arg1, Shape *shape, Node *node);
extern void func_02076308(Shape *shape, int arg1, int arg2, int arg3, int arg4);
extern void func_02076608(Shape *shape, Rect *rect, u16 arg2, int color, Rect *uv);
extern void func_020773e0(Node *node, Material *material);
extern void func_0207ba10(Layer *layer);
extern void func_0207c054(Picture *self);
extern int data_0209fbb4[];
extern int data_020a9614[];
extern void *data_020b8bc8;
extern void *data_020b8bf0;
extern void *data_020bd648;

static inline Texture *Texture_New(void) {
    Texture *texture = func_0204e330(0x10);

    if (texture != NULL) {
        texture->vtable   = data_0209fbb4;
        texture->refCount = 0;
        texture->vtable   = data_020a9614;
        texture->width    = 0;
        texture->height   = 0;
    }
    return texture;
}

static inline Sprite *Sprite_New(void) {
    Sprite *sprite = func_0204e330(0x114);

    if (sprite != NULL) {
        func_02074acc(sprite);
    }
    return sprite;
}

static inline void Rect_Set(Rect *rect, s32 x, s32 y, s32 width, s32 height) {
    rect->x      = x;
    rect->y      = y;
    rect->width  = width;
    rect->height = height;
}

static inline void Material_SetTexture(Material *material, s32 handle, s32 width, s32 height) {
    material->enabled = 1;
    material->width   = width;
    material->height  = height;
    material->handle  = handle;
    material->color   = 0x7FFF;
}

void func_0207c13c(Picture *self) {
    void **loader;
    Rect rect;
    Texture *texture;
    Sprite *sprite;
    s32 height;
    s32 width;

    loader = &data_020bd648;
    for (;;) {
        switch (self->state) {
            case 0:
                if (self->finish != 0) {
                    self->state = 4;
                    continue;
                }
                if (self->clear != 0) {
                    func_0207ba10(&self->layer);
                    self->id    = 0;
                    self->clear = 0;
                }
                if (self->changed == 0) {
                    if (self->layer.sprite != NULL && self->fade != 0) {
                        func_0207c054(self);
                    }
                    return;
                }
                self->id      = self->nextId;
                self->alpha   = self->targetAlpha;
                self->request = func_02066d90(*loader, self->id + 0x9F, 0, 1, 0);
                self->state++;
                return;
            case 1:
                if (func_02066eac(*loader, self->request) == 0) {
                    return;
                }
                if (self->finish != 0) {
                    self->state = 4;
                    continue;
                }
                func_0207ba10(&self->layer);
                self->state++;
                return;
            case 2:
                if (self->finish != 0) {
                    self->state = 4;
                    continue;
                }
                texture             = Texture_New();
                self->layer.texture = texture;
                func_02064b08(texture, self->request, 1);
                self->request = 0;
                self->state++;
                return;
            case 3:
                if (self->finish != 0) {
                    self->state = 4;
                    continue;
                }
                func_02076308(&self->layer.shape, 1, 1, 0, 1);
                Rect_Set(&rect, 0, -0x8000, 0x100000, 0x100000);
                func_02076608(&self->layer.shape, &rect, self->depth, 0x7FFF, NULL);
                height = self->layer.texture->height;
                width  = self->layer.texture->width;
                Material_SetTexture(&self->layer.material, func_02064e7c(data_020b8bf0, width, height), width, height);
                func_020773e0(&self->layer.node, &self->layer.material);
                self->layer.node.alpha = self->alpha;
                sprite                 = Sprite_New();
                self->layer.sprite     = sprite;
                func_02074b70(sprite, 1);
                func_02074cd8(sprite, 0, &self->layer.shape, &self->layer.node);
                func_0204ffe4(data_020b8bc8, sprite);
                self->state = self->fade = self->changed = 0;
                return;
            case 4:
                self->state = 0;
                self->flags |= 1;
                return;
            default:
                return;
        }
    }
}
