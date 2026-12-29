/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02124a38[];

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
    struct Menu *menu;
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
    u16 rot_y;
    u16 rot_x;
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

typedef struct Range {
    u8 data[8];
} Range;
typedef struct ItemInfo {
    u8 unk_00[3];
    u8 use;
} ItemInfo;
extern View data_0213ba90;
extern u8 data_0213ad98[];
extern ItemInfo data_0211dcfc[];
extern Range data_02124aa4[];
extern u8 data_0213bec8[];
extern u8 data_0211dc54[];
extern u8 data_0213be00[];
u8 func_020bda94(u16 angle);
void func_020c4798(s32 a);
void func_020b3a24(void *flags, s32 bit);
s32 func_020b39e4(void *flags, s32 bit);

void func_020bdaf0(void) {
    u8 use = data_0211dcfc[data_0213b890.item].use;
    u16 text;

    if (!(use & 0x80)) {
        u8 info = data_02124a38[use];

        if (info & 0xF0) {
            u8 mask;
            u8 tries;

            data_0213b890.menu->unk_0C = &data_02124aa4[info & 0xF];
            tries                      = info >> 4;
            do {
                mask = 1;
                mask |= func_020bda94(data_0213ba90.rot_y) << 1;
                mask |= func_020bda94(data_0213ba90.rot_x) << 2;
                tries--;
            } while (tries != 0 && mask != 7);
            if (mask == 7) {
                switch (data_0213b890.item) {
                    case 0x3E:
                    case 0x3F:
                    case 0x40:
                        if (data_0213b890.unk_25 == 0) {
                            func_020c4798(3);
                            return;
                        }
                        break;
                }
                func_020b3a24(data_0213bec8, use);
                text = data_0211dc54[use];
                goto show;
            }
        } else {
            func_020b3a24(data_0213bec8, use);
            text = data_0211dc54[use];
            goto show;
        }
    } else {
        switch (data_0213b890.item) {
            case 5:
            case 7:
            case 8:
            case 9:
                if (data_02147cc0.items[data_0213b890.slot].count != 0) {
                    data_0213ad98[6] = data_0213b890.item + 9;
                    text             = 0xEF;
                    goto show;
                }
                break;
            case 0x13:
                if (func_020b39e4(data_0213be00, 0x13) || func_020b39e4(data_0213be00, 0)) {
                    text = 0xF0;
                    goto show;
                }
                break;
        }
    }
    text = data_0213b890.item | 0xE800;
show:
    data_0213b890.menu->text   = text;
    data_0213b890.menu->unk_08 = 0;
    data_0213b890.menu->busy   = 1;
    data_0213b890.step         = 2;
}
