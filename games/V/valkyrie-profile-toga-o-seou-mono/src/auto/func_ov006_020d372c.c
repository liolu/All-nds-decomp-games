/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int x;
    int y;
    int z;
} Vec3;

typedef struct {
    Vec3 center;
    int radius;
} Sphere;

typedef struct {
    int width;
    int height;
} TextureSize;

typedef struct {
    int unk_00;
    int unk_04;
    TextureSize size;
    int alpha;
    u16 color;
    u8 unk_16;
    u8 unk_17;
    int unk_18;
} Material;

typedef struct {
    u8 unk_00[8];
    TextureSize size;
} Texture;

typedef struct {
    u8 unk_00[0x16];
    u16 maxIndex;
} BufferInfo;

typedef struct {
    u8 unk_00[0x34];
    BufferInfo *info;
} Buffer;

typedef struct {
    const void *vtable;
    int unk_04;
    int unk_08;
    int unk_0C;
    u8 unk_10_0 : 1;
    u8 unk_10_1 : 1;
    const void *unk_14;
    int unk_18;
    int unk_1C;
    int unk_20;
    int unk_24;
    int unk_28;
    int unk_2C;
    Buffer *buffer;
    int unk_34;
    u16 *indexes;
    int unk_3C;
    int unk_40;
    int unk_44;
    u32 indexCount;
    u16 unk_4C;
    u16 unk_4E;
} Mesh;

typedef struct {
    u8 unk_00[0xEC];
    u16 flags;
    u8 unk_EE[0x12];
    u8 unk_100;
    u8 unk_101[0x2B];
    s64 mask;
    u8 unk_134[0x1C];
} Shape;

typedef struct {
    u8 unk_00[0x108];
    Texture *texture;
} Scene;

typedef struct {
    u8 unk_00[0xA60];
    Scene *scene;
} Game;

typedef struct {
    u8 unk_00[0xC8];
    int owner;
    u8 unk_CC[0x30];
} Effect;

typedef struct {
    u8 unk_00[0x18];
    Scene *scene;
    Shape *shape;
    Effect *effect;
    u8 unk_24[0x14];
    int unk_38;
    int unk_3C;
    u8 unk_40;
    u8 unk_41;
} Shadow;

extern Game data_020bcc00;
extern void *data_020b8bc8;
extern const u8 data_0209fbb4[];
extern const u8 data_020a00c0[];
extern const u8 data_020a0088[];
extern const u8 data_020a081c[];

extern void *func_0204e330(int size);
extern void func_020565b4(Shape *shape);
extern void func_0205c95c(Material *material);
extern void func_0205cb84(Mesh *mesh, int arg1, int arg2);
extern void func_0205cc64(Mesh *mesh);
extern void func_0205cda8(Mesh *mesh, Material *material, int vertexCount, int indexCount);
extern int func_0205d030(Mesh *mesh, Vec3 *pos, Vec3 *normal, int color, int u, int v);
extern void func_0205cf88(Mesh *mesh);
extern void func_0205cca4(Mesh *mesh, Sphere *bounds);
extern void func_02056a5c(Shape *shape, Mesh *mesh, int arg2);
extern void func_ov006_020d48cc(Effect *effect);
extern void func_02067c68(Effect *effect, int owner, int arg2);
extern void func_0204ffe4(void *arg0, Shape *shape);

static inline void Vec3_Set(Vec3 *vec, int x, int y, int z) {
    vec->x = x;
    vec->y = y;
    vec->z = z;
}

static inline Shape *Shape_New(void) {
    Shape *shape = func_0204e330(sizeof(Shape));
    if (shape != NULL) {
        func_020565b4(shape);
    }
    return shape;
}

static inline Effect *Effect_New(void) {
    Effect *effect = func_0204e330(sizeof(Effect));
    if (effect != NULL) {
        func_ov006_020d48cc(effect);
    }
    return effect;
}

static inline void Effect_SetOwner(Effect *effect, int owner) {
    effect->owner = owner;
    func_02067c68(effect, owner, 0);
}

static inline Mesh *Mesh_New(void) {
    Mesh *mesh = func_0204e330(sizeof(Mesh));
    if (mesh != NULL) {
        mesh->vtable     = data_0209fbb4;
        mesh->unk_04     = 0;
        mesh->vtable     = data_020a00c0;
        mesh->unk_08     = 0;
        mesh->unk_0C     = 0;
        mesh->unk_10_0   = 0;
        mesh->unk_10_1   = 0;
        mesh->unk_14     = data_020a0088;
        mesh->unk_1C     = 0;
        mesh->unk_24     = 0;
        mesh->unk_28     = 0;
        mesh->unk_2C     = 0;
        mesh->vtable     = data_020a081c;
        mesh->buffer     = NULL;
        mesh->unk_34     = 0;
        mesh->indexes    = NULL;
        mesh->unk_3C     = 0;
        mesh->unk_40     = 0;
        mesh->unk_44     = 0;
        mesh->indexCount = 0;
        mesh->unk_4C     = 0;
        mesh->unk_4E     = 0;
    }
    return mesh;
}

static inline void Mesh_AddIndex(Mesh *mesh, int index) {
    if (mesh->buffer != NULL && mesh->indexCount + 1 <= mesh->buffer->info->maxIndex) {
        *mesh->indexes++ = index;
        mesh->indexCount++;
    }
}

void func_ov006_020d372c(Shadow *shadow, int arg1, int owner, int size) {
    Material material;
    Mesh *mesh;
    int i;

    shadow->scene  = data_020bcc00.scene;
    shadow->unk_3C = arg1;
    if (size > 0) {
        shadow->shape = Shape_New();
        mesh          = Mesh_New();
        func_0205c95c(&material);
        func_0205cb84(mesh, 1, 0);
        func_0205cc64(mesh);
        material.unk_16 = 1;
        material.alpha  = (int) (((s64) ((size << 12) >> 4) * 0x500 + 0x800) >> 12);
        material.unk_17 = 0;
        material.color  = 0xC00;
        material.size   = shadow->scene->texture->size;
        func_0205cda8(mesh, &material, 4, 4);
        {
            Vec3 normal;
            Vec3 a;
            Vec3 b;
            Vec3 c;
            Vec3 d;

            Vec3_Set(&normal, 0, 0xFFF, 0);
            Vec3_Set(&a, -0x1000, 0, 0x1000);
            Vec3_Set(&b, -0x1000, 0, -0x1000);
            Vec3_Set(&c, 0x1000, 0, -0x1000);
            Vec3_Set(&d, 0x1000, 0, 0x1000);

            func_0205d030(mesh, &a, &normal, 0x7FFF, 0, 0);
            func_0205d030(mesh, &b, &normal, 0x7FFF, 0, 0x1000);
            func_0205d030(mesh, &c, &normal, 0x7FFF, 0x1000, 0x1000);
            func_0205d030(mesh, &d, &normal, 0x7FFF, 0x1000, 0);
        }
        for (i = 0; i < 4; i++) {
            Mesh_AddIndex(mesh, i);
        }
        func_0205cf88(mesh);
        {
            Sphere bounds;

            Vec3_Set(&bounds.center, 0, 0, 0);
            bounds.radius = 0x1900;

            func_0205cca4(mesh, &bounds);
        }
        func_02056a5c(shadow->shape, mesh, 1);
        shadow->shape->mask    = 0xFFFFFFFF;
        shadow->shape->unk_100 = 3;
        shadow->shape->flags |= 0x20;
        func_0204ffe4(data_020b8bc8, shadow->shape);
    }
    shadow->effect = Effect_New();
    Effect_SetOwner(shadow->effect, owner);
    shadow->unk_38 = 0;
    shadow->unk_40 = shadow->unk_41 = 1;
}
