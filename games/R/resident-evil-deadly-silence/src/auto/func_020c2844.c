/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02124fe0[];
extern s32 const data_02125008[];

typedef struct {
    u8 id;
    u8 count;
} Item;

typedef struct {
    u8 last;
    u8 cursor;
    u8 target;
    u8 kind;
    u8 command;
    u8 locked;
    s8 anim[2];
    s8 wait;
    u8 unk_09[5];
    u8 side;
    u8 done;
    void (*callback)(void);
    s32 image;
    u8 (*links)[4];
} Menu;

typedef struct {
    u8 unk_00[4];
    u8 mode;
    u8 unk_05[3];
    u8 selected;
    u8 item;
    u8 unk_0a[0x13];
    u8 page;
    u8 slot;
    u8 unk_1f;
    u8 step;
    u8 sub;
    u8 unk_22[4];
    u16 timer;
    u8 unk_28[4];
    s32 choice;
    u8 unk_30[0x1C];
    Menu *menu;
    u8 unk_50[0x229];
    u8 flags;
} Work;

typedef struct {
    u8 unk_00[0x538];
    Item *items;
    u8 unk_53c[4];
    u8 count;
    u8 equipped;
} Player;

typedef struct {
    u16 held;
    u16 pressed;
} Pad;

typedef struct {
    u8 unk_00[3];
    u8 character;
    u8 battle;
} Config;

extern Work data_0213b890;
extern Player data_02147cc0;
extern Config data_0213ad48;
s32 func_020133a8(s32 arg0);
s32 func_020c1fe4(void);
s32 func_020b39e4(void *arg0, s32 arg1);
void func_020c1fb8(s8 *arg0, s8 arg1);
void func_020b8324(s32 arg0);
void func_020c4798(s32 arg0);
typedef struct {
    s32 file;
    s32 image;
    u8 (*links)[4];
} Layout;

extern const Layout data_02124ff0[];
extern u8 data_0213b8ac[];
extern u8 data_0213be00[];
extern u8 data_0213bde0[];
void func_020c1b68(void);
void func_020b9c98(void);
void func_020c3c0c(void *screen, void (*update)(void), void (*draw)(void), s32 size);
void func_0200f768(s32 arg0);
void func_020038b8(void *arg0);
void func_02005fcc(s32 arg0);
void func_020b7270(void);
void func_02013638(s32 arg0, s32 arg1, s32 arg2);
void func_020b9cfc(void);
void func_0206fcf8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void func_020c2844(void) {
    u8 locked;
    func_020c3c0c(data_0213b8ac, func_020c1b68, func_020b9c98, 0x60);
    func_0200f768(9);
    func_020038b8(data_02124fe0);
    func_02005fcc(data_02125008[data_0213ad48.character]);
    func_020b7270();
    if (data_02147cc0.count <= data_0213b890.selected) {
        data_0213b890.selected = 0;
    }
    data_0213b890.menu->cursor = data_0213b890.selected;
    {
        const Layout *layout      = &data_02124ff0[data_02147cc0.count == 8 ? 1 : 0];
        data_0213b890.menu->image = layout->image;
        data_0213b890.menu->links = layout->links;
        func_020038b8((void *) layout->file);
    }
    func_02013638(0, 0, data_0213b890.menu->image);
    func_020b9cfc();
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1500;
    *(volatile u16 *) 0x04000008 = (*(volatile u16 *) 0x04000008 & ~3) | 3;
    *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & ~3) | 2;
    if (data_0213b890.mode == 3) {
        locked = 0;
        if (func_020b39e4(data_0213be00, 0x7F) == 0 && func_020b39e4(data_0213bde0, 0x38) != 0 &&
            func_020b39e4(data_0213bde0, 0x22) == 0) {
            locked = 1;
        }
    } else {
        locked = func_020b39e4(data_0213be00, 0x7F);
    }
    data_0213b890.menu->locked = locked;
    if (data_02147cc0.equipped == 0x4D) {
        data_02147cc0.equipped = 0;
    }
    func_020c4798(1);
    func_0206fcf8(0, 2, 0, 0x100);
}
