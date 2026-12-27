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

s32 func_020d06f0();
s32 func_020d0680();
void func_020bec20();
void func_02083cd0();
void func_01ffa078();
extern s32 data_020fe578[];
extern const char data_020f9868[];
extern u16 data_021f500c[];
void func_020bee00();

static inline void SendList(s32 address, u32 size) {
    if (size != 0) {
        func_01ffa078(3, address, size);
    }
}

void func_0208c2d0(Model *self) {
    Node *node;
    u32 i;

    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 0x20;
    func_020bee00(data_021f500c);
    *(volatile u32 *) 0x040004C0 = 0x7FFF7FFF;
    *(volatile u32 *) 0x040004C4 = 0x4210;
    *(volatile u32 *) 0x040004A4 = 0x11F00C0;
    node                         = self->nodes;
    for (i = 0; i < *self->nodeCount; i++, node++) {
        if (node->shapeCount != 0 && func_020d06f0(self->nodes, data_020f9868) == 0) {
            Shape *shape;
            u32 j;

            *(volatile u32 *) 0x04000444 = 0;
            func_020bec20(self->poses[i].matrix);
            shape = (Shape *) (self->base + node->shapeOffset);
            for (j = 0; j < node->shapeCount; j++, shape++) {
                if (shape->offset != 0) {
                    s32 material = self->materials[shape->material];

                    if (material >= 0) {
                        func_02083cd0(data_020fe578, self->texture, (s16) material, 0, 0, -1);
                    } else {
                        func_02083cd0(data_020fe578, 1, 0, 0, 0, -1);
                    }
                    SendList(self->base + shape->offset, shape->size);
                }
            }
            *(volatile u32 *) 0x04000448 = 1;
        }
    }
}
