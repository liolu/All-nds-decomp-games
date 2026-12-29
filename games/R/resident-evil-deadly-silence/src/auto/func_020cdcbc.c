/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02126028[];
extern u8 data_02125fec[];
extern u8 data_02125fb0[];
extern const u8 data_02125fa4[];

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    u8 unk_00[0xc];
    void *data;        /* 0x0c */
} Model;

typedef struct {
    Model *model;      /* 0x00 */
    s32 unk04;
    s32 depth;         /* 0x08 */
    s32 y;             /* 0x0c */
    s32 x;             /* 0x10 */
    s16 rot[4];        /* 0x14 */
    s32 scale;         /* 0x1c */
} Obj;

typedef struct {
    u8 unk_00[0x18];
} Sprite;

typedef struct {
    u8 unk_00[8];
    u8 pipes[8];       /* 0x08 */
    u16 note;          /* 0x10 */
    u8 count;          /* 0x12 */
    u8 unk_13[5];
    Obj obj;           /* 0x18 */
    Sprite sprite0;    /* 0x38 */
    Sprite sprite1;    /* 0x50 */
} Work;

typedef struct {
    u8 unk_00[0x1c];
    u16 unk1c;
    u8 kind;           /* 0x1e */
    u8 unk_1f[0xd];
    s32 id;            /* 0x2c */
    u8 unk_30[0x1c];
    Work *work;        /* 0x4c */
    u8 unk_50[0x1c8];
    Vec light;         /* 0x218 */
    u8 pad224[0x34];
    Obj obj;           /* 0x258 */
} Global;

extern Global data_0213b890;
extern const Vec data_021260d4;
extern u8 data_0213b8ac[];
void func_020ccf70(void);
void func_020ccfa4(void);
void func_0200f768(s32 a);
void func_020038b8(void *a);
void func_02005fcc(void *a);
void func_020c3c0c(void *task, void (*init)(void), void (*exit)(void), s32 size);
void func_020a04f0(Obj *obj, s32 id);
void func_02076f18(Model *model, s32 a, s32 b);
void func_020f8360(void *data, s32 a);
void func_020f86e8(void *data, s32 a, s32 flag);
void func_020c01dc(Sprite *sprite, s32 a, s32 x, s32 y, s32 b);
void func_02013638(s32 a, s32 b, void *table);
void func_020c01c0(void);
void func_020cd5c0(s32 kind);
s32 func_020cd394(s32 index, s32 a);
void func_020c36b8(s32 a, s32 b);
void func_020c4798(s32 a);
void func_0206fcf8(s32 a, s32 b, s32 c, s32 d);

void func_020cdcbc(void) {
    u8 i;

    func_0200f768(9);
    func_020038b8(data_02126028);
    func_02005fcc(data_02125fec);
    func_020c3c0c(data_0213b8ac, func_020ccfa4, func_020ccf70, sizeof(Work));
    func_020a04f0(&data_0213b890.obj, 0x19D);
    func_02076f18(data_0213b890.obj.model, 0x1F, 1);
    data_0213b890.light = data_021260d4;
    func_020f8360(data_0213b890.obj.model->data, 1);
    func_020a04f0(&data_0213b890.work->obj, 0x19C);
    func_02076f18(data_0213b890.work->obj.model, 0x1F, 0);
    func_020f86e8(data_0213b890.work->obj.model->data, 1, 0x40);
    func_020f86e8(data_0213b890.work->obj.model->data, 1, 0x200);
    func_020f86e8(data_0213b890.work->obj.model->data, 1, 0x400);
    data_0213b890.work->note = 0x7FFF;
    func_020c01dc(&data_0213b890.work->sprite0, 0, 12, 11, 0);
    func_020c01dc(&data_0213b890.work->sprite1, 2, 13, 1, 1);
    data_0213b890.work->obj.depth = data_0213b890.obj.depth;
    data_0213b890.work->obj.scale = data_0213b890.obj.scale;
    func_02013638(0, 1, data_02125fb0);
    func_020c01c0();
    data_0213b890.kind = data_02125fa4[(u8) data_0213b890.id];
    func_020cd5c0(data_0213b890.kind);
    for (i = 0; i < data_0213b890.work->count; i++) {
        data_0213b890.work->pipes[i] = func_020cd394(i, 1);
    }
    *(volatile u16 *) 0x04000008 &= ~3;
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1900;
    func_020c36b8(0xB0, 0);
    func_020c4798(1);
    func_0206fcf8(0, 2, 0, 0x80);
}
