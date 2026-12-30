/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Model {
    u8 unk_00[0xc];
    void *data;        /* 0x0c */
} Model;

typedef struct {
    Model *model;      /* 0x00 */
    s32 unk04;         /* 0x04 */
    s32 z;             /* 0x08 */
    s32 y;             /* 0x0c */
    s32 x;             /* 0x10 */
    s16 rotX;          /* 0x14 */
    s16 rotY;          /* 0x16 */
    s16 rotZ;          /* 0x18 */
    s32 scale;         /* 0x1c */
} Obj;

typedef struct {
    u8 kind;           /* 0x0 */
    u8 unk1;
    u8 pal;            /* 0x2 */
    u8 hide;           /* 0x3 */
    s16 tile;          /* 0x4 */
    s16 x;             /* 0x6 */
    s16 y;             /* 0x8 */
    u8 affine;         /* 0xa */
    u8 matrix;         /* 0xb */
} Oam;

typedef struct {
    u8 unk_00[0x18];
} Sprite;

typedef struct {
    Oam slots[6];      /* 0x000 */
    Oam marks[6];      /* 0x048 */
    Oam digits[6];     /* 0x090 */
    Obj obj;           /* 0x0d8 */
    u8 unkF8[0x29];
    u8 unk121;         /* 0x121 */
    u8 color;          /* 0x122 */
    u8 lastColor;      /* 0x123 */
    u16 unk124;        /* 0x124 */
    u16 unk126;        /* 0x126 */
    u8 camera[0x28];   /* 0x128 */
    Sprite sprites[2]; /* 0x150 */
} Work;

typedef struct {
    s32 dir[3];        /* 0x0 */
    u16 color;         /* 0xc */
} Light;

typedef struct {
    u8 unk_00[5];
    u8 stage;          /* 0x05 */
    u8 unk_06[0x16];
    u8 screen[0x30];   /* 0x1c */
    Work *work;        /* 0x4c */
    u8 unk_50[0x1a4];
    u8 view[0x24];     /* 0x1f4 */
    Light lights[4];   /* 0x218 */
    Obj obj;           /* 0x258 */
} Global;

typedef struct {
    u16 id;            /* 0x00 */
    s32 z;             /* 0x04 */
    s32 y;             /* 0x08 */
    s32 x;             /* 0x0c */
    s16 rotX;          /* 0x10 */
    s16 rotY;          /* 0x12 */
    s16 rotZ;          /* 0x14 */
    u16 unk16;         /* 0x16 */
    u16 unk18;         /* 0x18 */
    u8 unk1A;          /* 0x1a */
    u8 color;          /* 0x1b */
} Preset;

typedef struct {
    u8 x;
    u8 y;
    u8 unk2[2];
} Point;

typedef struct {
    u8 unk_00[0x70];
    void *view;        /* 0x70 */
    void *camera;      /* 0x74 */
    s32 distance;      /* 0x78 */
} System;

extern Global data_0213b890;
extern System data_02143cc0;
extern Preset data_02126200[];
extern u8 data_02126194[];
extern Point data_02126238[];
extern u8 data_021261e4[];
extern u8 data_021261c0[];

void func_0200f768();
void func_020038b8();
void func_02005fcc();
void func_020c3c0c();
void func_020c36b8(s32, u8);
void func_02092dd4();
void func_020a04f0(Obj *obj, u16 id);
void func_020f8360();
void func_02076f18(Model *, s32, u16);
void func_020c01dc();
void func_02013638();
void func_020c01c0();
void func_02003b00();
void func_02003cb8();
void func_0206fcf8();
void func_020c4798();
void func_020cee7c(void);
void func_020cee60(void);

void func_020cfafc(void) {
    Preset *preset;
    Point *point;
    u32 i;

    func_0200f768(8);
    func_020038b8(data_021261e4);
    func_02005fcc(data_021261c0);
    func_020c3c0c(data_0213b890.screen, func_020cee7c, func_020cee60, sizeof(Work));
    func_020c36b8(0xAE, data_0213b890.stage == 0 ? 4 : 6);
    func_02092dd4(0x1D, 0);
    func_020a04f0(&data_0213b890.obj, 0x1A5);
    func_020f8360(data_0213b890.obj.model->data, 7);
    data_0213b890.obj.z    = 0x12E;
    data_0213b890.obj.y    = 0;
    data_0213b890.obj.x    = 0;
    data_0213b890.obj.rotX = 0;
    data_0213b890.obj.rotY = 0x4000;
    data_0213b890.obj.rotZ = 0;
    preset                 = &data_02126200[data_0213b890.stage];
    func_020a04f0(&data_0213b890.work->obj, preset->id);
    func_020f8360(data_0213b890.work->obj.model->data, 7);
    func_02076f18(data_0213b890.work->obj.model, 0x20, (s16) preset->color);
    data_0213b890.work->obj.z     = preset->z;
    data_0213b890.work->obj.y     = preset->y;
    data_0213b890.work->obj.x     = preset->x;
    data_0213b890.work->obj.rotX  = preset->rotX;
    data_0213b890.work->obj.rotY  = preset->rotY;
    data_0213b890.work->obj.rotZ  = preset->rotZ;
    data_0213b890.work->unk126    = preset->unk16;
    data_0213b890.work->unk124    = preset->unk18;
    data_0213b890.work->unk121    = preset->unk1A;
    data_0213b890.work->color     = preset->color;
    data_0213b890.work->lastColor = data_0213b890.work->color;
    data_0213b890.work->obj.scale = 0x4000;
    func_020f8360(data_0213b890.work->obj.model->data, 7);
    func_020c01dc(&data_0213b890.work->sprites[0], 0, 7, 11, 0);
    func_020c01dc(&data_0213b890.work->sprites[1], 2, 8, 1, 1);
    func_02013638(0, 1, data_02126238);
    func_020c01c0();
    point = data_02126238;
    for (i = 0; i < 6; i++, point++) {
        data_0213b890.work->slots[i].pal   = 2;
        data_0213b890.work->slots[i].tile  = 0;
        data_0213b890.work->slots[i].kind  = 0;
        data_0213b890.work->slots[i].x     = point->x;
        data_0213b890.work->slots[i].y     = point->y;
        data_0213b890.work->slots[i].hide  = 2;
        data_0213b890.work->marks[i].pal   = 2;
        data_0213b890.work->marks[i].tile  = 0;
        data_0213b890.work->marks[i].hide  = 0;
        data_0213b890.work->marks[i].kind  = 1;
        data_0213b890.work->marks[i].x     = point->x;
        data_0213b890.work->marks[i].y     = point->y;
        data_0213b890.work->digits[i].pal  = 2;
        data_0213b890.work->digits[i].kind = 3;
        data_0213b890.work->digits[i].x    = 0x10;
        data_0213b890.work->digits[i].y    = data_02126194[i];
    }
    func_02003b00(1);
    func_02003cb8(data_0213b890.view, data_0213b890.work->camera);
    data_02143cc0.camera          = data_0213b890.work->camera;
    data_02143cc0.view            = data_0213b890.view;
    data_02143cc0.distance        = 0x64;
    data_0213b890.lights[0].color = 0x7FFF;
    func_0206fcf8(0, 2, 0, 0x80);
    func_020c4798(1);
}
