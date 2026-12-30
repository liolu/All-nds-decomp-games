#include "m2c.h"

typedef enum {
    KIND_NONE = -1,
    KIND_1    = 1,
    KIND_2,
    KIND_3,
    KIND_4,
    KIND_5,
    KIND_6
} Kind;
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

typedef struct {
    u16 color[8];
} Colors;

typedef struct {
    u16 pos[3][3];
} Triangle;

typedef struct {
    s32 st[3][2];
} TexCoords;

typedef struct {
    u8 unk_000[0x1C6];
    Colors colors;
    Triangle triangle;
} Tables;

s32 func_01ff8f40(s32 c);
void func_02084120(s32 *mgr, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_020bef0c(s32 *matrix);
s32 func_020d09dc(const char *text, const char *part);
extern const Tables data_020e1e84;
extern const TexCoords data_020e206c;
extern const char data_020fa080[];
extern const char data_020fa08c[];
extern const char data_020fa098[];
extern const char data_020fa0a4[];
extern const char data_020fa0ac[];
extern const char data_020fa0b4[];
extern const char data_020fa0bc[];
extern s32 data_020fea78[];

static inline void TexCoord(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u16) (s16) (s >> 8) | ((u16) (s16) (t >> 8) << 16);
}

static inline void Vtx(u16 x, u16 y, u16 z) {
    *(volatile u32 *) 0x0400048C = x | (y << 16);
    *(volatile u32 *) 0x0400048C = z;
}

static inline s32 GetColor(const char *name) {
    Kind color = -1;

    if (func_020d09dc(name, data_020fa080) != 0) {
        color = 1;
    } else if (func_020d09dc(name, data_020fa08c) != 0) {
        color = 1;
    } else if (func_020d09dc(name, data_020fa098) != 0) {
        color = 2;
    } else if (func_020d09dc(name, data_020fa0a4) != 0) {
        color = 3;
    } else if (func_020d09dc(name, data_020fa0ac) != 0) {
        color = 4;
    } else if (func_020d09dc(name, data_020fa0b4) != 0) {
        color = 5;
    } else if (func_020d09dc(name, data_020fa0bc) != 0) {
        color = 6;
    } else if (name[0] == 's' && func_01ff8f40(name[1]) != 0 && func_01ff8f40(name[2]) != 0) {
        color = 4;
    }
    return color;
}

void func_0208bf10(Model *self) {
    Colors colors;
    Node *node;
    u32 i;

    *(volatile u32 *) 0x040004C0 = 0x7FFF;
    *(volatile u32 *) 0x040004C4 = 0x4210;
    *(volatile u32 *) 0x040004A4 = 0x1F00C0;
    colors                       = data_020e1e84.colors;
    node                         = self->nodes;
    for (i = 0; i < *self->nodeCount; i++, node++) {
        if (node->shapeCount == 0) {
            s32 color = GetColor(self->nodes->name);

            if (color >= 0) {
                Triangle triangle = data_020e1e84.triangle;
                TexCoords coords  = data_020e206c;
                s32 j;

                *(volatile u32 *) 0x04000444 = 0;
                func_020bef0c(self->poses[i].matrix);
                func_02084120(data_020fea78, 1, 0, 0, 0, -1);
                *(volatile u32 *) 0x04000500 = 0;
                for (j = 0; j < 3; j++) {
                    TexCoord(coords.st[j][0], coords.st[j][1]);
                    *(volatile u32 *) 0x04000480 = colors.color[color];
                    Vtx(triangle.pos[j][0], triangle.pos[j][1], triangle.pos[j][2]);
                }
                *(volatile u32 *) 0x04000504 = 0;
                *(volatile u32 *) 0x04000448 = 1;
            }
        }
    }
}
