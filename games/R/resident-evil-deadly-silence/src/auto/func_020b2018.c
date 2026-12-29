/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Task {
    u8 type;
    u8 next;
    u8 prev;
    u8 unk_03;
    u32 mask;
    u8 *pc;
} Task;

typedef struct Script {
    u8 *pc;
    u8 unk_04[0x4C];
    u8 **sp;
    s32 unk_54;
    void *unk_58;
    u8 unk_5c[0x18];
    u16 unk_74;
    u8 unk_76[0x1C6];
    u8 unk_23c;
    u8 unk_23d;
    u8 unk_23e;
    u8 unk_23f;
    s32 unk_240;
    u8 unk_244;
    u8 unk_245;
    u8 unk_246;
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
    Task tasks[0x80];
    u8 pad_854[0x74];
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
    s32 node;
    u8 matrix[0x14];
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
    u8 unk_52;
    u8 unk_53[0x3F];
    u16 unk_92;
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
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    s16 area[4];
    u8 kind;
    u8 unk_0b;
    u8 slot;
    u8 parent;
    s16 x;
    s16 y;
    s16 z;
    s16 rot;
    u8 unk_16;
    u8 unk_17;
    u16 flags;
} Spawn;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    s16 *area;
} Slot;

typedef struct {
    u8 unk_00[0x84C];
    Slot *last_slot;
} Work;

typedef struct {
    u8 unk_00[3];
    u8 slot_count;
} Room;

typedef struct {
    u8 unk_00[0x7AC];
    Room *room;
} RoomWork;

typedef struct {
    s32 node;
    u8 matrix[0x30];
} Node;

extern Slot data_0214838c[];
extern Work data_02147cc0;
extern Object *data_0214d068[];
extern Object *data_0214dbec[];
extern Node data_0213e320;
extern Vec3 data_027e0054;
extern RoomWork data_0214bcc0;

s32 func_020b37d4(s16 *);
u32 func_020b5924(u8);
void func_020a04f0(Object *, s32);
void func_020f8318(void *, s32);
void func_020f8678(void *, s32, f32);
void func_020a3460(s32, ObjModel *, Object *);
u32 func_020b5828(u8, Spawn *);
s32 func_020b5818(u8);
s32 func_020b5808(u8);
s16 func_02018234(s32, s32, s32, void *, Vec3 *, s32);

void func_020b2018(Spawn *spawn) {
    u32 effect;
    Object *object;
    s32 flags;
    void *matrix;
    s16 height;
    s32 visible;
    s32 bone;
    Slot *slot;
    u32 id;

    slot  = &data_0214838c[spawn->unk_01 & 0x7F];
    flags = spawn->flags & 0xFFFE;
    if (func_020b37d4(spawn->area) != 0 || spawn->unk_16 == 0xFF) {
        visible = 1;
    } else {
        visible = 0;
    }
    if (visible != 0) {
        if (spawn->kind >= 0x54) {
            slot->unk_00 = 0xD;
        } else if (spawn->kind >= 0x4E) {
            slot->unk_00 = 0xF;
        } else {
            slot->unk_00 = 4;
        }
    } else {
        slot->unk_00 = 0;
    }
    spawn->flags &= 1;
    slot->unk_01 = spawn->unk_17;
    slot->unk_02 = spawn->flags;
    slot->unk_04 = spawn->slot;
    slot->unk_06 = spawn->unk_16;
    slot->area   = spawn->area;
    if (slot > data_02147cc0.last_slot) {
        data_02147cc0.last_slot = slot;
    }
    object = data_0214d068[spawn->slot];
    if (spawn->parent == 0xFF) {
        object->parent = 0;
        matrix         = object->matrix;
    } else if (spawn->parent == 0xFE) {
        object->parent = &data_0213e320;
        matrix         = data_0213e320.matrix;
    } else {
        object->parent = &data_0214dbec[spawn->parent]->node;
        matrix         = data_0214dbec[spawn->parent]->matrix;
    }
    object->unk_92 = 0;
    object->unk_08 = visible ? 1 : 0;
    object->unk_09 = 0;
    object->rot_x  = 0;
    object->rot_y  = spawn->rot;
    object->rot_z  = 0;
    object->x      = spawn->x;
    object->y      = spawn->y;
    object->z      = spawn->z;
    object->unk_50 = 0x7FFF;
    id             = func_020b5924(spawn->kind);
    if (id < 0x1C6) {
        func_020a04f0(object, id);
        func_020f8318(object->model->resource, 0xA);
        func_020f8678(object->model->resource, 1, 0.5f);
        func_020a3460(id, object->model, object);
    } else {
        object->model = 0;
    }
    object->flags = 0x40000000;
    if (spawn->unk_01 & 0x80) {
        object->flags |= 0x40;
        object->unk_07 = 1;
    }
    if (visible != 0) {
        effect = func_020b5828(spawn->kind, spawn);
        if (effect < 0x32) {
            bone = func_020b5818(spawn->kind);
            if (flags & 0x8000) {
                height = -(((u32) (flags & 0xF0) >> 4) << 5);
            } else {
                height = -(func_020b5808(spawn->kind) << 5);
            }
            if (spawn->parent == 0xFF) {
                data_027e0054.x = 0;
                data_027e0054.y = height;
                data_027e0054.z = 0;
            } else {
                data_027e0054.x = spawn->x;
                data_027e0054.y = spawn->y + height;
                data_027e0054.z = spawn->z;
            }
            if (effect == 0x153) {
                data_027e0054.z = -0x60;
            }
            object->unk_92 = func_02018234(effect, bone, 0, matrix, &data_027e0054, 0);
        }
    }
    if (spawn->slot >= data_0214bcc0.room->slot_count) {
        data_0214bcc0.room->slot_count = spawn->slot + 1;
    }
    data_0213daa8.unk_24b++;
}
