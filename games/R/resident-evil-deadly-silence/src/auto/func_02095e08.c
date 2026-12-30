/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 x, y, w, h;
    u32 attr;
} Rect;

typedef struct {
    u8 x;
    u8 y;
    u8 pad2[2];
} Cursor;

typedef struct {
    u16 text[3];
} IconSet;

typedef struct {
    u8 unk_00[0x14];
    u16 f0 : 1;
    u16 f1 : 1;
    u16 f2 : 1;
    u16 f3 : 2;
    u16 level : 4;
    u16 f9 : 7;
    u8 unk_16[2];
} Player;

typedef struct {
    u8 unk_00[0x1000];
    u16 *map;
    u8 unk_1004[0x58];
} Screen;

typedef struct {
    u8 unk_00[0x790];
    Screen screens[2];
    u8 pad2848[0x600];
    Player players[4];
    u8 pad2ea8[0xb0];
    u8 f2f58;
    u8 cursor;
    u8 f2f5a;
    u8 f2f5b;
    u8 pad2f5c[2];
    u8 count;
    u8 pad2f5f;
    u8 bit0 : 1;
    u8 bit1 : 1;
    u8 bit2 : 1;
    u8 bit3 : 1;
    u8 bit4 : 1;
    u8 bit5 : 1;
    u8 bits6 : 2;
    u8 g0 : 6;
    u8 g6 : 1;
    u8 g7 : 1;
} Menu;

typedef struct {
    u8 unk_00[0xb8];
    Menu *menu;
} Main;

typedef struct {
    u8 unk_00[0x707];
    u8 count;
    u8 unk_708[4];
    u8 order[4];
} Link;

typedef struct {
    u8 unk_00[0x50];
    Player player;
    u8 unk_68[0x58];
} Peer; /* 0xC0 bytes, data_0213caa0 starts with an array of them */

extern Main data_0213b2b4;
extern Link data_0213caa0;
extern Cursor data_02120488[];
extern Rect data_021204a0[];
extern Rect data_021204c8;
extern Rect data_02120514[];
extern char data_021205b4[];
extern IconSet data_0212e818;
extern char data_0213b1b4[];

void func_0209f5a8(Screen *, s32, s32);
void func_0209f4c8(Screen *, u8, const Rect *, s32, s32);
void func_0209f3cc(Screen *, u8, const Rect *);
void func_0209f714(Player *, char *);
void func_0209f910(s32, s32, s32, s32, s32, s32);
void func_0209f950(void);
void func_02103720(char *, const char *, ...);
s32 func_0200e35c(const void *, const void *, u32);
s32 func_0200e374(const void *, s32, u32);
void func_021060a4(s32, void *, u32);
void func_021060b8(const void *, void *, u32);

static inline void CpuFill32(s32 value, void *dest, u32 size) {
    volatile s32 data = value;

    func_021060a4(data, dest, size);
}

void func_02095e08(void) {
    u32 i;
    Player *player;

    if (!data_0213b2b4.menu->bit3) {
        func_0209f5a8(&data_0213b2b4.menu->screens[0], 0, 2);
        func_0209f5a8(&data_0213b2b4.menu->screens[1], 1, 2);
        func_0209f4c8(&data_0213b2b4.menu->screens[0], 0, &data_021204a0[0], 0xe757, 0);
        data_0213b2b4.menu->bit3 = 1;
    }
    for (i = 0; i < 4; i++) {
        player = &((Peer *) &data_0213caa0 + data_0213caa0.order[i])->player;
        if (data_0213caa0.count > i) {
            if (func_0200e35c(&data_0213b2b4.menu->players[i], player, sizeof(Player)) == 0) {
                func_021060b8(player, &data_0213b2b4.menu->players[i], sizeof(Player));
                func_0209f714(player, data_0213b1b4);
                func_0209f4c8(&data_0213b2b4.menu->screens[0], i + 1, &data_021204a0[i + 1], (s32) data_0213b1b4, 0);
                func_0209f3cc(&data_0213b2b4.menu->screens[1], i, &data_02120514[i]);
                func_0209f3cc(&data_0213b2b4.menu->screens[1], i + 4, &data_02120514[i + 4]);
                func_0209f3cc(&data_0213b2b4.menu->screens[1], i + 8, &data_02120514[i + 8]);
                func_0209f3cc(&data_0213b2b4.menu->screens[1], i + 12, &data_02120514[i + 12]);
                func_0209f3cc(&data_0213b2b4.menu->screens[1], i + 16, &data_02120514[i + 16]);
                func_0209f714(player, data_0213b1b4);
                func_0209f4c8(&data_0213b2b4.menu->screens[1], i, &data_02120514[i], (s32) data_0213b1b4, 0);
                func_02103720(data_0213b1b4, data_021205b4, player->level);
                func_0209f4c8(&data_0213b2b4.menu->screens[1], i + 4, &data_02120514[i + 4], (s32) data_0213b1b4, 0);
                if (player->f0) {
                    func_0209f4c8(&data_0213b2b4.menu->screens[1], i + 8, &data_02120514[i + 8], player->f1 + 0xe75a, 0);
                }
                if (player->f2) {
                    IconSet icons = data_0212e818;

                    func_0209f4c8(&data_0213b2b4.menu->screens[1], i + 12, &data_02120514[i + 12], icons.text[player->f3], 0);
                }
            }
        } else {
            if (func_0200e374(&data_0213b2b4.menu->players[i], -1, sizeof(Player)) == 0) {
                CpuFill32(-1, &data_0213b2b4.menu->players[i], sizeof(Player));
                func_0209f3cc(&data_0213b2b4.menu->screens[0], i + 1, &data_021204a0[i + 1]);
                func_0209f3cc(&data_0213b2b4.menu->screens[1], i, &data_02120514[i]);
                func_0209f3cc(&data_0213b2b4.menu->screens[1], i + 4, &data_02120514[i + 4]);
                func_0209f3cc(&data_0213b2b4.menu->screens[1], i + 8, &data_02120514[i + 8]);
                func_0209f3cc(&data_0213b2b4.menu->screens[1], i + 12, &data_02120514[i + 12]);
                func_0209f3cc(&data_0213b2b4.menu->screens[1], i + 16, &data_02120514[i + 16]);
            }
        }
    }
    if (data_0213b2b4.menu->count != data_0213caa0.count) {
        data_0213b2b4.menu->count = data_0213caa0.count;
        if (data_0213caa0.count != 4) {
            func_0209f4c8(&data_0213b2b4.menu->screens[0], 5, &data_021204c8, 0xe758, 0);
        } else {
            func_0209f3cc(&data_0213b2b4.menu->screens[0], 5, &data_021204c8);
        }
    }
    if (data_0213b2b4.menu->f2f5b & 4) {
        if (data_0213b2b4.menu->g6) {
            func_0209f910(0, 0, 0xdc, 0xa0, 1, 0);
        } else {
            func_0209f910(0, 0x13, data_02120488[data_0213b2b4.menu->cursor].x, data_02120488[data_0213b2b4.menu->cursor].y, 0,
                          2);
        }
    }
    func_0209f910(0, 0x17, data_02120488[data_0213b2b4.menu->cursor].x, data_02120488[data_0213b2b4.menu->cursor].y, 0, 0);
    func_0209f910(0, 0, 0xdc, 0xa0, 0, 0);
    func_0209f950();
}
