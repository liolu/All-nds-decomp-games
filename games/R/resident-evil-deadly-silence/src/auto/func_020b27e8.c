/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Script {
    u8 *pc;
    u8 unk_04[0x4C];
    u8 **sp;
    u8 unk_54[0x1F3];
    u8 unk_247;
    u8 depth;
    u8 unk_249;
    u8 unk_24a;
    u8 unk_24b;
    u8 unk_24c[2];
    u8 unk_24e;
    u8 unk_24f;
    u16 unk_250;
    u16 unk_252;
    u8 unk_254[0x674];
    u8 unk_8c8;
} Script;

extern Script data_0213daa8;

typedef struct ObjModel {
    u8 unk_00[0xC];
    void *resource;
} ObjModel;

typedef struct Object {
    ObjModel *model;
    u8 unk_04[3];
    u8 unk_07;
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a[2];
    void *unk_0c;
    u8 unk_10[4];
    s32 flags;
    u8 matrix[0x18];
    s32 x;
    s32 y;
    s32 z;
    s16 start_x;
    s16 start_y;
    s16 start_z;
    s16 rot_x;
    s16 rot_y;
    s16 rot_z;
    u8 unk_48[6];
    s16 unk_4e;
    s16 unk_50;
    u8 unk_52[0x40];
    s16 unk_92;
    u16 unk_94;
    u16 unk_96;
    u16 unk_98;
    u16 unk_9a;
    u16 unk_9c;
    u16 unk_9e;
    s16 unk_a0;
    s16 unk_a2;
    s16 unk_a4;
    s16 unk_a6;
    s16 unk_a8;
    s16 unk_aa;
    s16 unk_ac;
    s16 unk_ae;
    void *parent;
} Object;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    s16 x;
    s16 y;
    s16 z;
    s16 rot;
    s16 unk_0c;
    s16 unk_0e;
    s16 unk_10;
    s16 unk_12;
    u16 unk_14;
    u16 unk_16;
    u16 unk_18;
    u16 unk_1a;
} Op;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 object_count;
} Room;

typedef struct {
    u8 unk_00[0x7AC];
    Room *room;
} Work;

typedef struct {
    u8 unk_00[0xF5C];
    u8 matrix[0x30];
} Game;

extern Object *data_0214dbec[];
extern Work data_0214bcc0;
extern Game data_02143cc0;

Object *func_02053e90(u8);
s32 func_020b5938(u8);
void func_020a04f0(Object *, s32);
void func_020f8318(void *, s32);
void func_020f84c8(void *, s32, s32);
void func_020a3460(s32, ObjModel *, Object *);
void func_020a316c(Object *);

s32 func_020b27e8(void) {
    Object *object;
    Op *op;
    u32 kind;

    op               = (Op *) data_0213daa8.pc;
    data_0213daa8.pc = (u8 *) (op + 1);
    object           = data_0214dbec[op->unk_01 & 0x3F];
    switch (op->unk_03) {
        case 0xFF:
            object->parent = 0;
            break;
        case 0xFE:
            object->parent = data_02143cc0.matrix;
            break;
        default:
            if (op->unk_03 < 0x80) {
                object->parent = data_0214dbec[op->unk_03]->matrix;
            } else {
                object->parent = func_02053e90(op->unk_03 & 0x7F)->matrix;
            }
            break;
    }
    object->unk_07 = 0;
    object->unk_08 = op->unk_02;
    object->unk_09 = op->unk_01 & 0x7F;
    object->rot_x  = 0;
    object->rot_y = object->unk_4e = op->rot;
    object->rot_z                  = 0;
    object->unk_0c                 = &object->unk_94;
    object->unk_94                 = 0x8000;
    object->unk_96                 = op->unk_18;
    object->unk_98                 = op->unk_16;
    object->unk_9a                 = op->unk_1a;
    object->unk_9c                 = op->unk_16;
    object->unk_9e                 = op->unk_14;
    object->unk_a0                 = op->unk_0c;
    object->unk_a4                 = op->unk_0e;
    object->unk_a8                 = op->unk_10;
    object->unk_ac                 = op->unk_12;
    object->x = object->start_x = op->x;
    object->y = object->start_y = op->y;
    object->z = object->start_z = op->z;
    object->unk_50              = 0x7FFF;
    kind                        = func_020b5938(object->unk_09);
    if (kind < 0x1C6) {
        func_020a04f0(object, kind);
        func_020f8318(object->model->resource, 0xB);
        if (kind == 0xF3) {
            func_020f84c8(object->model->resource, 2, 0x2B);
        }
        func_020a3460(kind, object->model, object);
        func_020a316c(object);
        if (kind >= 0xF4 && kind <= 0x100) {
            data_0213daa8.unk_252 = object->y;
        }
    } else {
        object->model = 0;
    }
    if ((object->unk_09 & 0xF) >= data_0214bcc0.room->object_count) {
        data_0214bcc0.room->object_count = (object->unk_09 & 0xF) + 1;
    }
    data_0213daa8.unk_24a++;
    object->flags = 0x40000000;
    if (op->unk_02 & 0x10) {
        object->flags |= 0x40;
        object->unk_07 = 1;
    }
    return 1;
}
