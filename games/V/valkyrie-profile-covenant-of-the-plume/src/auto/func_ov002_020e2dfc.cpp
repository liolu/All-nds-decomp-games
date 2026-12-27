/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020e2dfc */
#include "m2c.h"

typedef unsigned long size_t;

struct Rect {
    s32 x;
    s32 y;
    s32 width;
    s32 height;
};

struct Point {
    u16 x;
    u16 y;
};

struct Material;
struct Node;
struct Shape;

extern "C" {
extern int data_0209fbb4[];
extern int data_020a9614[];
extern void *data_020b8bc8;
extern void *data_020b8bf0;
extern const u16 data_ov002_020f0780[];
extern const Point data_ov002_020f1d70[];
extern const Rect data_ov002_020f1e10[];

void *func_0204e330(size_t size);
void func_0204ffe4(void *list, void *object);
void func_02058518(void *ent);
void func_0205880c(void *ent, void *file);
void func_0205896c(void *ent);
void func_02074acc(void *sprite);
void func_020761a8(void *shape);
void func_020773a0(void *node);
void func_02064b08(void *texture, s32 request, s32 arg2);
s32 func_02064e7c(void *manager, s32 width, s32 height);
void func_02074b70(void *sprite, s32 count);
void func_02074cd8(void *sprite, s32 index, Shape *shape, Node *node);
void func_02076308(Shape *shape, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_02076608(Shape *shape, Rect *rect, u16 id, s32 color, Rect *uv);
void func_020773e0(Node *node, Material *material);
s32 func_ov002_020ccd80(void *battle, s32 id, s32 arg2);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Shape {
    u8 unk_00[0x78];

    Shape() {
        func_020761a8(this);
    }
    ~Shape(); /* func_02076238 */
};

struct Node {
    u8 unk_00[0xC];
    s16 alpha;
    u8 unk_0E[2];

    Node() {
        func_020773a0(this);
    }
};

struct Material {
    u8 unk_00[4];
    u8 enabled;
    u8 unk_05[3];
    s16 color;
    u8 unk_0A[0xA];
    s32 width;
    s32 height;
    u8 unk_1C[0x34];
    s32 handle;
};

struct TaskBase {
    void *vtable;
    s32 refs;

    TaskBase() {
        vtable = data_0209fbb4;
        refs   = 0;
    }
};

struct Texture : public TaskBase {
    s32 width;
    s32 height;

    Texture() {
        vtable = data_020a9614;
        width  = 0;
        height = 0;
    }
};

struct EntBase {
    EntBase() {
        func_02058518(this);
    }
    ~EntBase();
};

struct Ent : public EntBase {
    u8 unk_00[0x1C];
    u16 unk_1C;
    u8 unk_1E[0xA];
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    u8 unk_34[0x14];
    s32 scaleX;
    s32 scaleY;
    u8 unk_50[4];
    u8 alpha;
    u8 unk_55[7];
    u8 unk_5C;
    u8 unk_5D[2];
    u8 flags;

    Ent() {}
};

struct SpriteBase {
    SpriteBase() {
        func_02074acc(this);
    }
    ~SpriteBase();
};

struct Sprite : public SpriteBase {
    u8 unk_00[0x114];

    Sprite() {}
};

struct Part {
    u8 active;
    u16 unk_02;
    Rect rect;
    Shape shape;
    u8 unk_8C[8];
    s32 x;
    s32 speed;
    s32 width;
    s32 height;
    u8 unk_A4[0x28];
    Node node;

    Part() {}
};

struct Panel {
    void *vtable;
    Shape shape;
    Part *parts[2][3];
    Part *marks[2][3];
    Node nodes[2];
    Material materials[2];
    Texture *texture;
    s32 unk_178;
    Sprite *sprite;
    s32 unk_180;
    Ent *icons[4];
    s32 page;
    u8 unk_198[7];
    u8 ready;
};

struct Work {
    u8 unk_000[0xA60];
    void *battle;
};

static inline Ent *CreateEnt(void *file, u8 flag) {
    Ent *ent = new Ent;

    func_0205880c(ent, file);
    func_0205896c(ent);
    ent->unk_5C = flag;
    ent->flags &= ~4;
    ent->scaleX = 0x1000;
    ent->scaleY = 0x1000;
    ent->flags &= ~4;
    ent->unk_28 = 0;
    ent->unk_2C = 0;
    ent->unk_30 = 0x20000;
    return ent;
}

static inline Part *CreateGridPart(Panel *self, u16 row) {
    Part *part;
    u32 page;
    part = new Part;
    row  = self->page * 2 + row;
    func_02076308(&part->shape, 1, 1, 0, 1);
    part->rect.x      = data_ov002_020f1e10[row].x;
    part->rect.y      = data_ov002_020f1e10[row].y;
    part->rect.width  = data_ov002_020f1e10[row].width;
    part->rect.height = data_ov002_020f1e10[row].height;
    page              = self->page;
    part->x           = -0x100000;
    part->speed       = 0x100000;
    part->width       = data_ov002_020f1d70[page].x << 12;
    part->height      = data_ov002_020f1d70[page].y << 12;
    func_020773e0(&part->node, &self->materials[0]);
    part->active = 1;
    part->unk_02 = 0x60;
    return part;
}

static inline Part *CreatePart(Panel *self, u32 i) {
    u16 row;
    Part *part;
    u32 page;
    u32 index;
    row   = i;
    part  = new Part;
    index = (u16) (self->page * 2 + row);
    func_02076308(&part->shape, 1, 1, 0, 1);
    part->rect.x      = data_ov002_020f1e10[index].x;
    part->rect.y      = data_ov002_020f1e10[index].y;
    part->rect.width  = data_ov002_020f1e10[index].width;
    part->rect.height = data_ov002_020f1e10[index].height;
    page              = self->page;
    part->x           = -0x100000;
    part->speed       = 0x100000;
    part->width       = data_ov002_020f1d70[page].x << 12;
    part->height      = data_ov002_020f1d70[page].y << 12;
    func_020773e0(&part->node, &self->materials[0]);
    part->active = 1;
    part->unk_02 = 0x60;
    return part;
}

static inline s32 GetHandle(s32 width, s32 height) {
    return func_02064e7c(data_020b8bf0, width, height);
}

static inline s32 GetHandle2(Texture *texture, s32 *width, s32 *height) {
    *height = texture->height;
    *width  = texture->width;
    return func_02064e7c(data_020b8bf0, *width, *height);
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
}

extern "C" {
extern Work data_020bcc00;
void func_ov002_020e2af0(Panel *self, s32 a, s32 b, s32 c);

/* Builds the sprites, the texture and the polygons of the panel. */
void func_ov002_020e2dfc(Panel *self, void *file) {
    Rect rect;
    Material *material;
    s32 i3;
    s32 handle;
    s32 i6;
    s32 i5;
    int i4;
    Part *part5;
    Part *part6;
    Ent *ent1;
    Node *node;
    s32 i2;
    s32 j5;
    s32 height;
    s32 width;
    s32 j3;
    int i1;
    for (i1 = 0; i1 < 4; i1++) {
        ent1         = CreateEnt(file, 0);
        ent1->unk_1C = 1;
        if (i1 == 3) {
            ent1->alpha = 0x1C;
        }
        self->icons[i1] = ent1;
    }
    self->texture = new Texture;
    func_02064b08(self->texture, func_ov002_020ccd80(data_020bcc00.battle, data_ov002_020f0780[self->page], 0), 1);
    {
        for (i2 = 0; i2 < 2; i2++) {
            material = &self->materials[i2];
            node     = &self->nodes[i2];
            if (i2 == 0) {
                width  = self->texture->width;
                height = self->texture->height;
                handle = func_02064e7c(data_020b8bf0, width, height);
            } else {
                width  = 0;
                height = 0;
                handle = 0;
            }
            Material_SetTexture(material, handle, width, height);
            if (i2 == 1) {
                material->color = 0;
            } else {
                material->color = 0x7FFF;
            }
            func_020773e0(node, material);
            node->alpha = i2 == 1 ? 0xC00 : 1;
        }
    }
    for (i3 = 0; i3 < 2; i3++) {
        for (j3 = 0; j3 < 3; j3++) {
            self->parts[i3][j3] = CreateGridPart(self, i3);
        }
    }
    func_ov002_020e2af0(self, 0, 0, 0);
    func_ov002_020e2af0(self, 1, 0xD, 2);
    func_ov002_020e2af0(self, 4, 2, 0xA);
    for (i4 = 0; i4 < 2; i4++) {
        self->marks[i4][0] = CreatePart(self, i4);
    }
    self->sprite = new Sprite;
    func_02074b70(self->sprite, 0x24);
    func_02076308(&self->shape, 1, 1, 0, 0);
    Rect_Set(&rect, 0, 0, 0x102000, 0xC2000);
    func_02076608(&self->shape, &rect, 0x100, 0x7FFF, 0);
    func_02074cd8(self->sprite, 0, &self->shape, &self->nodes[1]);
    for (i5 = 0; i5 < 2; i5++) {
        for (j5 = 0; j5 < 3; j5++) {
            part5 = self->parts[i5][j5];
            func_02074cd8(self->sprite, i5 + (j5 * 2 + 1), &part5->shape, &part5->node);
        }
    }
    for (i6 = 0; i6 < 2; i6++) {
        part6 = self->marks[i6][0];
        func_02074cd8(self->sprite, i6 + 0x12, &part6->shape, &part6->node);
    }
    func_0204ffe4(data_020b8bc8, self->sprite);
    self->ready = 1;
}
}
