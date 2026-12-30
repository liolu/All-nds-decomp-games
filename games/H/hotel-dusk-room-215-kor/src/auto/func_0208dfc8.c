#include "m2c.h"

typedef struct {
    s32 offset;
    s32 offset2;
    u16 size;
    u16 size2;
    u16 material;
    u16 unk_0E;
} Shape;

typedef struct {
    char name[0x14];
    s32 shapeOffset;
    u32 shapeCount;
    u8 unk_1C[0x44];
} Node;

typedef struct {
    s32 unk_00[16];
    s32 matrix[32];
    s16 visible;
    s16 unk_C2;
} Pose;

typedef struct {
    s32 base;
    s32 unk_04;
    u32 *nodeCount;
    s32 unk_0C;
    Node *nodes;
    s16 texture;
    s16 unk_16;
    Pose *poses;
    s32 *materials;
} Model;

s32 func_020d0b44();
s32 func_020d0ad4();
void func_020bfd98();
void func_020849f0();
void func_01ff9ff0();
extern s32 data_020fe9bc[];
extern const char data_020f96fc[];

typedef struct {
    s16 s;
    s16 t;
    u16 xy;
    u16 z;
} Vertex;

typedef struct {
    s32 unk_00[11];
    u32 primCount;
    s32 unk_30[36];
} MeshNode;

typedef struct {
    s16 s, t;
    u16 xy, z;
    s32 unk_08;
} Vert;

typedef struct {
    s32 unk_00;
    s32 type;
    s32 indexOffset;
    u32 indexCount;
} Prim;

typedef struct {
    Vert *verts;
    Prim *prims;
} Mesh;

typedef struct {
    s32 unk_00;
    s32 base;
    u32 *nodeCount;
    s32 unk_0C;
    MeshNode *nodes;
    Mesh *meshes;
} MeshModel;

static inline void TexCoord(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u16) (s16) (s >> 8) | ((u16) (s16) (t >> 8) << 16);
}
static inline void Vtx(u16 xy, u16 z) {
    *(volatile u32 *) 0x04000494 = xy | (z << 16);
}

void func_0208dfc8(MeshModel *self, s32 scaleS, s32 scaleT, s32 arg3, s16 alpha) {
    MeshNode *node;
    Mesh *mesh;
    u32 i;

    *(volatile u32 *) 0x040004C0 = 0x7FFF;
    *(volatile u32 *) 0x040004C4 = 0x4210;
    *(volatile u32 *) 0x040004A4 = (alpha << 24) | 0xC0 | (arg3 << 16);
    *(volatile u32 *) 0x04000500 = 0;
    *(volatile u32 *) 0x0400048C = 0x20002000;
    *(volatile u32 *) 0x0400048C = 0x1060;
    *(volatile u32 *) 0x04000494 = 0x20002000;
    *(volatile u32 *) 0x04000494 = 0x20002000;
    *(volatile u32 *) 0x04000504 = 0;
    node                         = self->nodes;
    mesh                         = self->meshes;
    for (i = 0; i < *self->nodeCount; i++, node++, mesh++) {
        Prim *prim = mesh->prims;
        u32 j;

        for (j = 0; j < node->primCount; j++) {
            u16 *index = (u16 *) (self->base + prim->indexOffset);
            u32 k;

            if (prim->type == 3) {
                *(volatile u32 *) 0x04000500 = 0;
            } else {
                *(volatile u32 *) 0x04000500 = 1;
            }
            *(volatile u32 *) 0x04000480 = 0x7FFF;
            for (k = 0; k < prim->indexCount; k++) {
                Vert *v = &mesh->verts[*index];
                index++;

                TexCoord(v->s * scaleS, v->t * scaleT);
                Vtx(v->xy, v->z);
            }
            *(volatile u32 *) 0x04000504 = 0;
        }
    }
}
