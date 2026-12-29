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
    u8 unk_00[8];
    Object *object;
} Slot;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Link;

typedef struct {
    u8 unk_00[0x538];
    Link *links;
} Work;

extern Slot data_0214838c[];
extern u8 data_0213ad98[];
extern Work data_02147cc0;

s32 func_02074ef0(u8);

s32 func_020b3ae0(void) {
    u8 *op  = data_0213daa8.pc;
    u8 kind = op[1];
    u8 slot = op[2];
    u8 var  = op[3];
    Object *object;
    s32 index;

    data_0213daa8.pc = op + 4;
    object           = data_0214838c[slot].object;
    switch (kind) {
        case 1:
            object->unk_09 = data_0213ad98[var];
            break;
        case 0:
            data_0213ad98[var] = object->unk_09;
            break;
        case 2:
            index = func_02074ef0(object->unk_08);
            if (index >= 0) {
                object->unk_09     = data_02147cc0.links[index].unk_01;
                data_0213ad98[var] = data_02147cc0.links[index].unk_01;
            }
            break;
    }
    return 1;
}
