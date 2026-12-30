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

s32 func_020d09dc();
s32 func_020d096c();
void func_020bef0c();
void func_02084120();
void func_01ffa078();
extern s32 data_020fea78[];
extern const char data_020fa05c[];
extern const char data_020fa07c[];

static inline void SendList(s32 address, u32 size) {
    if (size != 0) {
        func_01ffa078(3, address, size);
    }
}

void func_0208bb78(Model *self) {
    Node *node;
    u32 i;

    *(volatile u32 *) 0x04000580 = 0xBF7F3F00;
    *(volatile u16 *) 0x04000060 &= 0xCFFB;
    *(volatile u16 *) 0x04000060 &= 0xCFF7;
    *(volatile u16 *) 0x04000060 &= 0xCFEF;
    *(volatile u32 *) 0x040004C0 = 0x7FFF;
    *(volatile u32 *) 0x040004C4 = 0x4210;
    *(volatile u32 *) 0x040004A4 = 0x1F00C0;
    func_02084120(data_020fea78, 1, 0, 0, 0, -1);
    node = self->nodes;
    for (i = 0; i < *self->nodeCount; i++, node++) {
        if (node->shapeCount != 0 && func_020d09dc(self->nodes, data_020fa05c) == 0 && self->poses[i].visible != 0) {
            Shape *shape;
            u32 j;

            *(volatile u32 *) 0x04000444 = 0;
            func_020bef0c(self->poses[i].matrix);
            if (func_020d096c(node, data_020fa07c, 3) == 0) {
                *(volatile u32 *) 0x04000480 = (u16) (i + 1);
            } else {
                *(volatile u32 *) 0x04000480 = 0;
            }
            shape = (Shape *) (self->base + node->shapeOffset);
            for (j = 0; j < node->shapeCount; j++, shape++) {
                if (shape->offset2 != 0) {
                    SendList(self->base + shape->offset2, shape->size2);
                }
            }
            *(volatile u32 *) 0x04000448 = 1;
        }
    }
    *(volatile u32 *) 0x04000580 = 0xBFFF0000;
}
