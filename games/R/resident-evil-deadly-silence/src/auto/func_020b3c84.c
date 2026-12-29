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

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u8 unk_06;
    u8 unk_07;
    u8 unk_08;
    u8 unk_09;
    u16 unk_0a;
} LightDef;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 unk_0c;
    u8 unk_0d;
    u8 unk_0e;
    u16 unk_10;
    u16 unk_12;
} Light;

typedef struct {
    u8 unk_00[6];
    u16 unk_06[3];
    Light lights[3];
} Room;

typedef struct {
    u8 unk_00[0x7AC];
    Room *room;
} Work;

extern Work data_0214bcc0;

void func_020aecfc(void);

s32 func_020b3c84(void) {
    u8 *op;
    u32 i;
    LightDef *def;
    u16 *cursor;

    op               = data_0213daa8.pc;
    data_0213daa8.pc = op + 0x2C;
    cursor           = (void *) (op + 2);
    for (i = 0; i < 3; i++) {
        def                                  = (LightDef *) cursor;
        cursor                               = (void *) (def + 1);
        data_0214bcc0.room->lights[i].x      = def->x;
        data_0214bcc0.room->lights[i].y      = def->y;
        data_0214bcc0.room->lights[i].z      = def->z;
        data_0214bcc0.room->lights[i].unk_0c = def->unk_06;
        data_0214bcc0.room->lights[i].unk_0d = def->unk_07;
        data_0214bcc0.room->lights[i].unk_0e = def->unk_08;
        data_0214bcc0.room->lights[i].unk_10 = def->unk_09;
        data_0214bcc0.room->lights[i].unk_12 = def->unk_0a;
    }
    for (i = 0; i < 3; i++, cursor = (void *) ((u8 *) cursor + 2)) {
        data_0214bcc0.room->unk_06[i] = *(u16 *) cursor;
    }
    func_020aecfc();
    return 1;
}
