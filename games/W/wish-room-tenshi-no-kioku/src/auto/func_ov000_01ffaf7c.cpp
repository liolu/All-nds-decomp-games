#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;

    Vec3() {}
    Vec3(const Vec3 &o) {
        x = o.x;
        y = o.y;
        z = o.z;
    }
};

typedef struct {
    Vec3 normal;
    s32 distance;
} Plane;

typedef struct {
    s32 id;
    s32 unk_4;
    s32 indexOffset;
    s32 indexCount;
} Face;

typedef struct {
    char name[0x10];
    s32 vertexCount;
    s32 faceCount;
    s32 vertexOffset;
    s32 faceOffset;
} Mesh;

typedef struct {
    Vec3 min;
    Vec3 max;
    Vec3 center;
    Plane **planes;
    s32 id;
    s16 visible;
} Node;

typedef struct {
    u32 meshCount;
    s32 unk_4;
    s32 meshOffset;
    s32 unk_C;
} Header;

typedef struct {
    u8 *data;
    u8 *file;
    Header *header;
    void *unk_C;
    Mesh *meshes;
    Node *nodes;
    s16 *order;
} Model;

extern "C" {
extern u8 data_020fdd78[];
extern const char data_ov000_01ffc5e0[];
extern const char data_ov000_01ffc5ec[];
extern const char data_ov000_01ffc5f4[];
extern const char data_ov000_01ffc5fc[];
void func_01ff8218(Vec3 *, Vec3 *, Vec3 *, Plane *);
void *func_02004ed8(u32);
void func_0200529c(void *, s32);
s32 func_020d0858(void *, const char *);
s32 func_020d096c(char *, const char *, u32);
void func_ov000_01ffb4c4(Model *);
void func_ov000_01ffc22c(Model *);
}

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void Node_SetBounds(Node *node, Vec3 *v, s32 vertexCount) {
    s32 j;

    node->min.x = 0x7FFFFFFF;
    node->min.y = 0x7FFFFFFF;
    node->min.z = 0x7FFFFFFF;
    node->max.x = 0x80000000;
    node->max.y = 0x80000000;
    node->max.z = 0x80000000;
    for (j = 0; j < vertexCount; j++, v++) {
        if (v->x < node->min.x) {
            node->min.x = v->x;
        }
        if (v->y < node->min.y) {
            node->min.y = v->y;
        }
        if (v->z < node->min.z) {
            node->min.z = v->z;
        }
        if (v->x > node->max.x) {
            node->max.x = v->x;
        }
        if (v->y > node->max.y) {
            node->max.y = v->y;
        }
        if (v->z > node->max.z) {
            node->max.z = v->z;
        }
    }
}

extern "C" s32 func_ov000_01ffaf7c(Model *self, u8 *file) {
    s32 count;
    Mesh *mesh;
    s32 i;
    s32 faceCount;
    Plane **planes;
    Face *face;
    s32 j;
    Node *node;
    u32 n;

    func_ov000_01ffb4c4(self);
    if (func_020d0858(file, data_ov000_01ffc5e0) != 0) {
        return 0;
    }
    func_0200529c(data_020fdd78, 7);
    self->data   = file;
    self->file   = file;
    self->header = (Header *) (file + 0x20);
    {
        s32 offset = self->header->unk_C;
        s32 number = self->header->unk_4;

        if (offset != 0 && number != 0) {
            self->unk_C = (u8 *) (self->data + offset);
        } else {
            self->unk_C = 0;
        }
    }
    {
        s32 offset = self->header->meshOffset;
        s32 number = self->header->meshCount;

        if (offset != 0 && number != 0) {
            self->meshes = (Mesh *) (self->data + offset);
        } else {
            self->meshes = 0;
        }
    }
    func_0200529c(data_020fdd78, 7);
    count       = self->header->meshCount;
    self->nodes = (Node *) func_02004ed8(count * sizeof(Node));
    node        = self->nodes;
    mesh        = self->meshes;
    for (i = 0; i < count; i++) {
        Vec3 *vertices;
        s32 vertexCount;

        node->id = 0;
        if (func_020d096c(mesh->name, data_ov000_01ffc5ec, 6) == 0) {
            node->id = 1;
        }
        if (func_020d096c(mesh->name, data_ov000_01ffc5f4, 5) == 0) {
            node->id = 2;
        }
        if (func_020d096c(mesh->name, data_ov000_01ffc5fc, 3) == 0) {
            node->id = 3;
        }
        node->visible = 1;
        vertexCount   = mesh->vertexCount;
        vertices      = (Vec3 *) (self->data + mesh->vertexOffset);
        Node_SetBounds(node, vertices, vertexCount);
        faceCount = mesh->faceCount;
        planes = node->planes = (Plane **) func_02004ed8(faceCount * sizeof(Plane *));
        face                  = (Face *) (self->data + mesh->faceOffset);
        for (j = 0; j < faceCount; j++, planes++, face++) {
            s16 *index    = (s16 *) (self->data + face->indexOffset);
            s32 triangles = face->indexCount / 3;
            Plane *plane = *planes = (Plane *) func_02004ed8(triangles * sizeof(Plane));
            s32 k;

            for (k = 0; k < triangles; k++, plane++) {
                Vec3 a;
                Vec3 b;
                Vec3 c;
                s32 n  = k * 3;
                s16 i0 = index[n];
                s16 i1 = index[n + 1];
                s16 i2 = index[n + 2];

                Vec3_Set(&a, vertices[i0].x, vertices[i0].y, vertices[i0].z);
                Vec3_Set(&b, vertices[i1].x, vertices[i1].y, vertices[i1].z);
                Vec3_Set(&c, vertices[i2].x, vertices[i2].y, vertices[i2].z);
                func_01ff8218(&a, &b, &c, plane);
            }
        }
        node->center.x = FxMul(node->max.x + node->min.x, 0x800);
        node->center.y = FxMul(node->max.y + node->min.y, 0x800);
        node->center.z = FxMul(node->max.z + node->min.z, 0x800);
        mesh++;
        node++;
    }
    self->order = (s16 *) func_02004ed8(self->header->meshCount * sizeof(s16));
    for (n = 0; n < self->header->meshCount; n++) {
        self->order[n] = n;
    }
    func_0200529c(data_020fdd78, 9);
    func_ov000_01ffc22c(self);
    return 1;
}
