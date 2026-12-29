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

extern Object *data_0214dbec[];

void func_020d95b4(Object *, u8, u8, u8);
void func_020d9538(Object *, s8, s8, s8);

s32 func_020b421c(void) {
    u8 *op    = data_0213daa8.pc;
    s32 index = op[2] & 0x3F;
    s8 r      = op[3];
    s8 kind   = op[1];
    s8 g      = op[4];
    s8 b      = op[5];
    Object *object;

    object           = data_0214dbec[index];
    data_0213daa8.pc = op + 6;
    switch (kind) {
        case 0:
            func_020d95b4(object, r, g, b);
            break;
        case 1:
            func_020d9538(object, r, g, b);
            break;
        case 2:
            object->unk_52 = r;
            break;
        case 3:
            r = object->unk_52 + r;
            if (r > 0x1F) {
                r = 0x1F;
            }
            if (r < 0) {
                r = 0;
            }
            object->unk_52 = r;
            break;
    }
    return 1;
}
