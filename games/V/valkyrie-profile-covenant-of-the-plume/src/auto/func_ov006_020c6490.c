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
} Pair;

typedef struct {
    Pair pair[1];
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
    /* 0x0 */ int height;
    /* 0x4 */ u8 x;
    /* 0x5 */ u8 y;
    /* 0x6 */ u8 kind;
} Tile;

typedef struct {
    /* 0x000 */ u8 unk_000[0x1C];
    /* 0x01C */ TextureSize textureSize;
    /* 0x024 */ u8 unk_24[0x10];
    /* 0x034 */ Tile *tiles[0x40];
    /* 0x134 */ int counts[0x40];
    /* 0x234 */ Shape *shapes[0x40];
} Overlay;

extern const u16 data_ov006_020ed264[];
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
extern void func_0204ffe4(void *arg0, Shape *shape);

static inline void Vec3_Set(Vec3 *vec, int x, int y, int z) {
    vec->x = x;
    vec->y = y;
    vec->z = z;
}

static inline int FxMul(int a, int b) {
    return (int) (((s64) a * b + 0x800) >> 12);
}

static inline void Material_CopySize(TextureSize *dst, const TextureSize *src) {
    *dst = *src;
}

static inline void Material_SetSize2(Material *material, TextureSize size) {
    material->size = size;
}

static inline void Material_SetSize(Material *material, const TextureSize *size) {
    material->size = *size;
}

static inline Shape *Shape_New(void) {
    Shape *shape = func_0204e330(sizeof(Shape));
    if (shape != NULL) {
        func_020565b4(shape);
    }
    return shape;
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

void func_ov006_020c6490(Overlay *self) {
    int i;
    int offset;

    for (i = 0, offset = 0; i < 0x40; i++, offset += 10) {
        int count = self->counts[i];
        if (count != 0) {
            const TextureSize *size;
            Material material;
            Mesh *mesh = Mesh_New();
            Shape *shape;
            int vertexCount;

            func_0205c95c(&material);
            func_0205cb84(mesh, 1, 0);
            func_0205cc64(mesh);
            material.unk_16         = 1;
            material.unk_17         = 0;
            material.alpha          = 0x40000;
            *(u64 *) &material.size = *(u64 *) &self->textureSize;
            vertexCount             = count * 4;
            func_0205cda8(mesh, &material, vertexCount, vertexCount);
            {
                Tile *tile;
                int j;
                Vec3 normal;

                Vec3_Set(&normal, 0, 0xFFF, 0);
                tile = self->tiles[i];

                for (j = 0; j < count; j++, tile++) {
                    Vec3 d;
                    Vec3 c;
                    Vec3 b;
                    Vec3 a;
                    int color;
                    int x;
                    int y;
                    int z;

                    y = tile->height >> 6;
                    x = tile->x << 6;
                    z = tile->y << 6;

                    Vec3_Set(&a, x, y, z);
                    Vec3_Set(&b, x + 0x40, y, z);
                    Vec3_Set(&c, x + 0x40, y, z + 0x40);
                    Vec3_Set(&d, x, y, z + 0x40);
                    color = data_ov006_020ed264[tile->kind];
                    func_0205d030(mesh, &a, &normal, color, 0, 0);
                    func_0205d030(mesh, &b, &normal, color, 0, 0x1000);
                    func_0205d030(mesh, &c, &normal, color, 0x1000, 0x1000);
                    func_0205d030(mesh, &d, &normal, color, 0x1000, 0);
                }
                for (j = 0; j < vertexCount; j++) {
                    Mesh_AddIndex(mesh, j);
                }
            }
            func_0205cf88(mesh);
            {
                Sphere bounds;

                Vec3_Set(&bounds.center, 0, 0, 0);
                bounds.radius = FxMul(material.alpha, offset + 0x10000);
                func_0205cca4(mesh, &bounds);
            }
            shape           = Shape_New();
            self->shapes[i] = shape;
            func_02056a5c(shape, mesh, 1);
            shape->mask    = 0xFFFFFFFF;
            shape->unk_100 = 3;
            shape->flags |= 0x20;
            func_0204ffe4(data_020b8bc8, shape);
        }
    }
}
