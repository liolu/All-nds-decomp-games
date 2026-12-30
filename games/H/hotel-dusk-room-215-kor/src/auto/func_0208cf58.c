#include "m2c.h"

typedef struct {
    s16 red;
    s16 green;
    s16 blue;
} Color;

typedef struct {
    s32 offset;
    s32 offset2;
    u16 size;
    u16 size2;
    u16 material;
    u16 unk_0E;
} Shape;

typedef struct {
    s8 name[0x10];
    s16 number;
    s16 unk_12;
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
    u8 unk_00[0x2E];
    u8 repeat;
    u8 flip;
} Material;

typedef struct {
    s32 base;
    s32 unk_04;
    u32 *nodeCount;
    Material *materialInfo;
    Node *nodes;
    s16 texture;
    s16 unk_16;
    Pose *poses;
    s32 *materials;
} Model;

typedef struct {
    u8 unk_00[0x30];
    s16 numbers[3];
    u8 unk_36;
    u8 unk_37;
    u8 unk_38[8];
} Config;

s32 func_020d0b44();
s32 func_020d0ad4();
void func_020bfd98();
s32 func_020849f0(void *, s16, s16, s32, s32, s32);
void func_01ff9ff0();
s32 func_02099690();
Color func_02098e34();
extern s32 data_020fe9bc[];
extern const char data_020f96fc[];
extern const char data_020f9708[];
extern const char data_020f9710[];
extern Config data_02104afc;
extern u8 data_021105f8[];
extern s32 data_020fdb0c;

static inline void SendList(s32 address, u32 size) {
    if (size != 0) {
        func_01ff9ff0(3, address, size);
    }
}

void func_0208cf58(Model *self, s32 id) {
    s32 count = 0;
    Node *node;
    u32 i;

    *(volatile u16 *) 0x04000060 &= 0xCFFB;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 0x10;
    *(volatile u32 *) 0x040004C0 = 0x7FFF;
    *(volatile u32 *) 0x040004C4 = 0x4210;
    *(volatile u32 *) 0x040004A4 = 0x1F00C0 | (id << 24);
    node                         = self->nodes;
    for (i = 0; i < *self->nodeCount; i++, node++) {
        if (node->shapeCount != 0) {
            Node *nodes = self->nodes;

            if (func_020d0b44(nodes, data_020f96fc) == 0 && self->poses[i].visible != 0) {
                Shape *shape;
                u32 j;

                if (func_020d0ad4((s8 *) ((s32) nodes + i * 0x60), data_020f9708, 6) == 0 && data_02104afc.unk_37 == 0) {
                    data_02104afc.numbers[(s16) count] = (nodes + i)->number;
                    count++;
                    continue;
                }
                {
                    s8 *name = nodes[i].name;

                    if (func_020d0b44(name, data_020f9710) != 0 &&
                        func_02099690(data_021105f8, (name[0xB] - '0') * 100 + (name[0xC] - '0') * 10 + (name[0xD] - '0')) ==
                            0) {
                        continue;
                    }
                }
                *(volatile u32 *) 0x04000444 = 0;
                func_020bfd98(self->poses[i].matrix);
                shape = (Shape *) (self->base + node->shapeOffset);
                for (j = 0; j < node->shapeCount; j++, shape++) {
                    if (shape->offset != 0) {
                        s32 material = self->materials[shape->material];

                        if (material >= 0) {
                            func_020849f0(data_020fe9bc, self->texture, material, self->materialInfo[shape->material].flip,
                                          self->materialInfo[shape->material].repeat, -1);
                        } else {
                            func_020849f0(data_020fe9bc, 1, 0, 0, 0, -1);
                        }
                        {
                            s32 address = self->base + shape->offset;

                            if (shape->size != 0) {
                                func_01ff9ff0(3, address, shape->size);
                            }
                        }
                    }
                }
                if (data_020fdb0c == i + 1) {
                    Color color;
                    Color result;

                    *(volatile u32 *) 0x040004A4 = 0xF40C0;
                    result                       = func_02098e34(&data_02104afc);
                    color                        = result;
                    *(volatile u32 *) 0x04000480 = (u16) (color.red | (color.green << 5) | (color.blue << 10));
                    func_020849f0(data_020fe9bc, 1, 0, 0, 0, -1);
                    shape = (Shape *) (self->base + node->shapeOffset);
                    for (j = 0; j < node->shapeCount; j++, shape++) {
                        if (shape->offset2 != 0) {
                            SendList(self->base + shape->offset2, shape->size2);
                        }
                    }
                    *(volatile u32 *) 0x040004A4 = 0x1F00C0;
                }
                *(volatile u32 *) 0x04000448 = 1;
            }
        }
    }
}
