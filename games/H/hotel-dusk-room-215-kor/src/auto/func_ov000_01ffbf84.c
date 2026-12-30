#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 m[16];
} Matrix;

typedef struct {
    s32 unk_0;
    s32 unk_4;
    s32 indexOffset;
    u32 indexCount;
} Face;

typedef struct {
    u8 pad_0[0x10];
    s32 vertexCount;
    u32 faceCount;
    s32 vertexOffset;
    s32 faceOffset;
} Mesh;

typedef struct {
    u8 pad_0[0x28];
    s32 id;
    s32 unk_2C;
} Node;

typedef struct {
    u8 *data;
    s32 unk_4;
    u32 *count;
    s32 unk_C;
    Mesh *meshes;
    Node *nodes;
} Model;

void func_020849f0();
void func_020bd6bc();
s32 func_020be224();
void func_020bfd98();
extern M2C_UNK data_020fe9bc;

static inline void Vertex(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u16) x | ((u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u16) z;
}

void func_ov000_01ffbf84(Model *self, s32 id) {
    Matrix mtx;
    u32 count;
    Mesh *mesh;
    Node *node;
    u32 i;
    u32 faceCount;
    Face *face;
    u32 j;
    u32 triangles;
    u32 k;
    Vec3 *vertices;
    s16 *index;
    s32 n;

    if (self->data == NULL) {
        return;
    }
    count                        = *self->count;
    mesh                         = self->meshes;
    node                         = self->nodes;
    *(volatile u32 *) 0x040004C0 = 0x7FFFFFFF;
    *(volatile u32 *) 0x040004C4 = 0x7FFF;
    *(volatile u32 *) 0x040004A4 = 0xC0;
    func_020bd6bc(&mtx, 0x64000, 0x64000, 0x64000);
    *(volatile u32 *) 0x04000444 = 0;
    func_020bfd98(&mtx);
    *(volatile u16 *) 0x04000060 &= 0xCFFB;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
    func_020849f0(&data_020fe9bc, 1, 0, 0, 0, -1);
    for (i = 0; i < count; i++, mesh++, node++) {
        if (id == 0 || node->id == id) {
            s32 vertexCount = mesh->vertexCount;
            s32 offset      = mesh->vertexOffset;

            if (vertexCount != 0) {
                vertices  = (Vec3 *) (self->data + offset);
                faceCount = mesh->faceCount;
                face      = (Face *) (self->data + mesh->faceOffset);

                for (j = 0; j < faceCount; j++, face++) {
                    triangles = face->indexCount / 3;
                    index     = (s16 *) (self->data + face->indexOffset);

                    *(volatile u32 *) 0x04000500 = 0;
                    for (k = 0; k < triangles; k++, index += 3) {
                        for (n = 0; n < 3; n++) {
                            Vec3 *v = &vertices[index[n]];
                            s32 x   = func_020be224(v->x, 0x64000);
                            s32 y   = func_020be224(v->y, 0x64000);
                            s32 z   = func_020be224(v->z, 0x64000);

                            *(volatile u32 *) 0x04000480 = 0x7FFF;
                            *(volatile u32 *) 0x04000488 = 0;
                            Vertex(x, y, z);
                        }
                    }
                    *(volatile u32 *) 0x04000504 = 0;
                }
            }
        }
    }
    *(volatile u32 *) 0x04000448 = 1;
}
