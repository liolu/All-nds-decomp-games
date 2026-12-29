/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02124e2c[];
extern u8 data_02124e44[];
extern u8 data_02124e04[];
extern u8 data_02124e94[];
extern u8 data_02124dfc[];
extern u8 data_02124ec8[];

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Menu {
    u8 dragging;
    u8 keys;
    u8 busy;
    u8 unk_03;
    u16 text;
    u16 last_text;
    s32 unk_08;
    void *unk_0C;
} Menu;

typedef struct Work {
    u8 unk_00[8];
    u8 slot;
    u8 item;
    u8 unk_0A;
    u8 unk_0b[0x11];
    u8 unk_1C;
    u8 unk_1D;
    u8 unk_1E;
    u8 unk_1F;
    u8 unk_20;
    u8 step;
    u8 step2;
    u8 unk_23;
    u8 blink;
    u8 unk_25;
    u16 timer;
    s32 zoom_step;
    u8 unk_2c[0x20];
    struct Equip *menu;
    u8 pad_50[0x188];
    s32 light_x;
    s32 light_y;
    u8 pad_1E0[0x78];
    s32 model;
    s32 unk_25C;
    Vec3 pos;
    u8 pad_26C[8];
    s32 zoom;
} Work;

typedef struct View {
    u8 unk_00[0x24];
    u16 color;
    u8 unk_26[0x48];
    s16 rot_y;
    s16 rot_x;
} View;

extern Work data_0213b890;
typedef struct Equip {
    s8 slot;
    u8 character;
    u8 unk_02;
    u8 unk_03;
    s8 direction;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    u8 unk_08;
    u8 touched;
    u8 left;
    u8 right;
    u8 unk_0c[0x10];
    u16 color[4];
    void *palette;
    u16 key;
    u16 key_raw;
    u16 key_old;
    u16 key_out;
    u8 unk_30[4];
    u8 sprite[0x54];
    u8 unk_88[4];
} Equip;

typedef struct Item {
    u8 kind;
    u8 count;
} Item;

typedef struct Inventory {
    u8 unk_00[0x538];
    Item *items;
    u8 unk_53c[4];
    u8 count;
} Inventory;

extern Inventory data_02147cc0;

extern View data_0213ba90;
extern u8 data_0213b8ac[];
void func_0200f768(s32 a);
void func_020038b8(void *a);
void func_02005fcc(void *a);
void func_020c3c0c(void *work, void (*update)(void), void (*exit)(void), u32 size);
void func_020c0568(void);
void func_020c1004(void);
void func_02013638(s32 a, s32 b, void *c);
void func_020b7270(void);
s32 func_01ff8000(s32 angle);
s32 func_01ff8010(s32 angle);
void func_020bd478(void *sprite, s32 kind);
u16 func_0200e408(u16 color, s32 a, s32 b);
void func_020c0484(void);
s32 func_02003630(u32 a, void *b, s32 c, s32 d);
void func_02003b00(s32 a);
s32 func_020c04f0(void);
void func_0206fcf8(s32 a, s32 b, s32 c, s32 d);
void func_020c4798(s32 a);

void func_020c1078(void) {
    void *file;
    void *palette;

    func_020c3c0c(data_0213b8ac, func_020c0568, func_020c1004, 0x888);
    func_0200f768(7);
    func_020038b8(data_02124e2c);
    func_02005fcc(data_02124e44);
    if (data_02147cc0.count == 6) {
        file    = data_02124e04;
        palette = data_02124e94;
    } else {
        file    = data_02124dfc;
        palette = data_02124ec8;
    }
    data_0213b890.menu->palette = palette;
    func_020038b8(file);
    func_02013638(0, 0, data_0213b890.menu->palette);
    data_0213b890.light_x = func_01ff8000(0x80);
    data_0213b890.light_y = func_01ff8010(0x80);
    data_0213ba90.color   = 0x7FFF;
    data_0213b890.pos.x   = -0xE00;
    data_0213b890.pos.y   = -0x20;
    data_0213b890.pos.z   = 0x2B;
    data_0213b890.zoom    = 0x200;
    func_020bd478(data_0213b890.menu->sprite, 1);
    data_0213b890.menu->color[0] = *(u16 *) 0x0500003C;
    data_0213b890.menu->color[1] = func_0200e408(data_0213b890.menu->color[0], 0, 0x10);
    data_0213b890.menu->color[2] = *(u16 *) 0x05000062;
    data_0213b890.menu->color[3] = *(u16 *) 0x05000064;
    func_020b7270();
    func_020c0484();
    func_02003630(3, data_0213b890.menu->unk_88, 0, 0x800);
    func_02003b00(0x19);
    func_020c4798(1);
    data_0213b890.menu->unk_05 = func_020c04f0();
    data_0213b890.menu->unk_03 = data_0213b890.menu->unk_05;
    func_0206fcf8(0, 2, 0, 0x100);
}
