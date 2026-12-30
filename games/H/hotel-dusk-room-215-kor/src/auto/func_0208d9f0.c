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

static inline void SendList(s32 address, u32 size) {
    if (size != 0) {
        func_01ff9ff0(3, address, size);
    }
}

void func_0208d9f0(Model *self, Pose *poses) {
    Node *node;
    u32 i;

    *(volatile u32 *) 0x040004C0 = 0x7FFF7FFF;
    *(volatile u32 *) 0x040004C4 = 0x4210;
    *(volatile u32 *) 0x040004A4 = 0x1F0080;
    node                         = self->nodes;
    *(volatile u32 *) 0x04000480 = 0;
    for (i = 0; i < *self->nodeCount; i++, node++) {
        if (node->shapeCount != 0 && func_020d0b44(self->nodes, data_020f96fc) == 0) {
            Shape *shape;
            u32 j;

            *(volatile u32 *) 0x04000444 = 0;
            func_020bfd98(poses[i].matrix);
            func_020849f0(data_020fe9bc, 1, 1, 0, 0, -1);
            shape = (Shape *) (self->base + node->shapeOffset);
            for (j = 0; j < node->shapeCount; j++, shape++) {
                if (shape->offset != 0) {
                    SendList(self->base + shape->offset, shape->size);
                }
            }
            *(volatile u32 *) 0x04000448 = 1;
        }
    }
}
