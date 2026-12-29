/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
} Obj;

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
    s32 w;
} Vec4;

extern Object *data_0214dbec[];
extern u8 data_027e007c[];
extern u8 data_0213e324[];
extern u8 data_027e0148[];
extern u8 data_027e003c[];
extern u8 data_027e009c[];

Object *func_02053e90(u8);
void func_0209fc40(Object *, s32, void *, void *);
void func_01ff8078(void *, void *, void *);
void func_02018204(s32, s32, s32, void *, Vec4 *, s32);

s32 func_020b472c(void) {
    u8 *op = data_0213daa8.pc;
    u8 id;
    u8 bone;
    u8 kind;
    Vec4 pos;
    s16 rot;
    void *matrix;

    data_0213daa8.pc = op + 12;
    id               = op[1];
    bone             = op[2];
    kind             = op[3];
    pos.x            = ((Obj *) op)->unk_04;
    pos.y            = ((Obj *) op)->unk_06;
    pos.z            = ((Obj *) op)->unk_08;
    rot              = ((Obj *) op)->unk_0a;
    switch (kind) {
        case 0:
            matrix = data_027e007c;
            break;
        case 1:
            matrix = data_0213e324;
            break;
        default:
            if (kind & 0x80) {
                matrix = data_0214dbec[kind & 0x7F]->matrix;
            } else {
                func_0209fc40(func_02053e90(kind - 2), 0, data_027e0148, data_027e003c);
                func_01ff8078(data_027e0148, data_027e003c, data_027e009c);
                matrix = data_027e009c;
            }
            break;
    }
    func_02018204(id, bone, rot, matrix, &pos, 0);
    return 1;
}
