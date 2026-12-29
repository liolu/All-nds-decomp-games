/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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
    u8 unk_0a[0x12];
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
    u8 pad_50[0x208];
    s32 model;
    u8 pad_25C[0x18];
    s32 zoom;
} Work;

typedef struct View {
    u8 unk_00[0x6E];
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

extern u8 data_0213ad48[];
extern u8 data_0213bdcc[];
extern Item data_0213becc[];
typedef struct Player {
    u8 unk_00[0x1FC];
    u32 unk_1FC_0 : 1;
    u32 unk_1FC_1 : 1;
    u8 pad_200[0x36];
    u8 weapon;
} Player;
extern Player data_0213bb18;
void func_020b8324(s32 a);
void func_02095328(void);
s32 func_02074ef0(u8 kind);
void func_0207511c(s32 a);
void func_02095278(Item *item);
void func_02074f38(void);

void func_020c0ac4(void) {
    Item *item;

    data_0213b890.step   = 0;
    data_0213b890.unk_1D = 0;
    item                 = &data_02147cc0.items[data_0213b890.menu->slot];
    if (data_0213ad48[4] != 0) {
        if (item->kind >= 0x33 && item->kind <= 0x3D) {
            func_020b8324(2);
            func_02095328();
            return;
        }
        if (data_0213bb18.unk_1FC_1 == 1) {
            u8 kind = data_0213becc[data_0213bb18.weapon].kind;

            if (kind >= 2 && kind <= 10 && func_02074ef0(kind) >= 0) {
                func_020b8324(2);
                func_02095328();
                return;
            }
        }
    }
    if (data_0213bdcc[1] - 1 == data_0213b890.menu->slot) {
        func_0207511c(0);
    }
    func_02095278(item);
    func_020b8324(3);
    func_02074f38();
}
