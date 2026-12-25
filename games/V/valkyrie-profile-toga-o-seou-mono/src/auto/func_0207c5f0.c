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
    Layer layers[2];
    Layer *current;
    s32 alpha;
    s32 targetAlpha;
    u8 unk_1F0[6];
    u8 id;
    u8 nextId;
    u8 position;
    u8 nextPosition;
    u8 flip;
    u8 nextFlip;
    u8 index;
    u8 state;
    u8 fade;
    u8 changed;
    u8 unk_200;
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
extern void func_0207c4e0(Picture *self);
extern int data_0209fbb4[];
extern int data_020a9614[];
extern void *data_020b8bc8;
extern void *data_020b8bf0;
extern void *data_020bd648;
extern const u8 data_02096680[];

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

void func_0207c5f0(Picture *self) {
    void **loader;
    Rect rect;
    Rect uv;
    Layer *layer;
    Texture *texture;
    Sprite *sprite;
    s32 height;
    s32 width;
    int i;

    loader = &data_020bd648;
    for (;;) {
        switch (self->state) {
            case 0:
                if (self->finish != 0) {
                    self->state = 3;
                    continue;
                }
                if (self->clear != 0) {
                    layer = self->layers;
                    for (i = 0; i < 2; i++, layer++) {
                        func_0207ba10(layer);
                    }
                    self->current = NULL;
                    self->index   = 0;
                    self->clear   = 0;
                }
                if (self->changed == 0) {
                    if (self->current != NULL && self->fade != 0) {
                        func_0207c4e0(self);
                    }
                    return;
                }
                self->id       = self->nextId;
                self->position = self->nextPosition;
                self->flip     = self->nextFlip;
                self->alpha    = self->targetAlpha;
                self->request  = func_02066d90(*loader, self->id + 2, 0, 1, 0);
                self->state++;
                return;
            case 1:
                if (func_02066eac(*loader, self->request) == 0) {
                    return;
                }
                if (self->finish != 0) {
                    self->state = 3;
                    continue;
                }
                layer          = &self->layers[self->index];
                texture        = Texture_New();
                layer->texture = texture;
                func_02064b08(texture, self->request, 1);
                self->request = 0;
                self->state++;
                return;
            case 2:
                if (self->finish != 0) {
                    self->state = 3;
                    continue;
                }
                layer = &self->layers[self->index];
                func_02076308(&layer->shape, 1, 1, 0, 1);
                Rect_Set(&rect, data_02096680[self->position] << 12, 0x41000, 0x80000, 0x80000);
                uv.y      = 0;
                uv.height = 0x1000;
                if (self->flip == 0) {
                    uv.width = 0x1000;
                    uv.x     = 0;
                } else {
                    uv.x     = 0xFFF;
                    uv.width = 0;
                }
                func_02076608(&layer->shape, &rect, 0x30, 0x7FFF, &uv);
                height = layer->texture->height;
                width  = layer->texture->width;
                Material_SetTexture(&layer->material, func_02064e7c(data_020b8bf0, width, height), width, height);
                func_020773e0(&layer->node, &layer->material);
                layer->node.alpha = self->alpha;
                sprite            = Sprite_New();
                layer->sprite     = sprite;
                func_02074b70(sprite, 1);
                func_02074cd8(sprite, 0, &layer->shape, &layer->node);
                func_0204ffe4(data_020b8bc8, sprite);
                self->current = layer;
                self->index ^= 1;
                func_0207ba10(&self->layers[self->index]);
                self->state = self->fade = self->changed = 0;
                return;
            case 3:
                self->state = 0;
                self->flags |= 1;
                return;
            default:
                return;
        }
    }
}
