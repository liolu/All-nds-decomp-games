/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2030];
    u16 map[0x400];
} Screen;
typedef struct {
    u8 unk_00[0x25];
    u8 row;
    u8 unk_26[0x26];
    Screen *screen;
} Menu;

void func_02106070(u16, void *, u32);
void func_01ff9df4(u16 *, u16, s32, s32);
void func_02003630(s32, void *, s32, s32);
extern Menu data_0213b890;
extern u8 data_0213ad50[];
extern u16 data_0212142c[];
extern u16 data_0212143c[];
extern u16 data_02121478[];

static inline void Clear16(void *dest, u32 size) {
    volatile u16 value = 0;
    func_02106070(value, dest, size);
}

static inline void Put(u16 *dest, u16 tile, s32 count) {
    func_01ff9df4(dest, tile, count, 1);
}

typedef struct {
    u16 id;
    u16 tile;
} Pair;
void func_020a4104(void) {
    u8 row;
    Screen *screen;
    u16 *dest;
    s32 tile;
    u8 *settings;
    u32 index;
    u16 *entry;
    Clear16(data_0213b890.screen->map, 0x800);
    row  = data_0213b890.row;
    dest = &data_0213b890.screen->map[0x61];
    func_01ff9df4(dest, row == 0 ? 0x80 : 0xB0, 0x18, 1);
    row  = data_0213b890.row;
    dest = &data_0213b890.screen->map[0x141];
    func_01ff9df4(dest, row == 1 ? 0xE0 : 0x110, 0x18, 1);
    row  = data_0213b890.row;
    dest = &data_0213b890.screen->map[0x221];
    func_01ff9df4(dest, row == 2 ? 0x140 : 0x170, 0x18, 1);
    settings = data_0213ad50;
    row      = data_0213b890.row;
    dest     = &data_0213b890.screen->map[0xCC];
    index    = (row == 0 ? 0 : 2) + settings[0] * 4;
    entry    = &data_0212142c[index];
    func_01ff9df4(dest, entry[1], 8, 1);
    row   = data_0213b890.row;
    dest  = &data_0213b890.screen->map[0x1AC];
    index = (row == 1 ? 0 : 2) + settings[1] * 4;
    entry = &data_0212143c[index];
    func_01ff9df4(dest, entry[1], 8, 1);
    row   = data_0213b890.row;
    dest  = &data_0213b890.screen->map[0x28C];
    index = (row == 2 ? 0 : 2) + settings[2] * 4;
    entry = &data_02121478[index];
    func_01ff9df4(dest, entry[1], 8, 1);
    func_02003630(1, data_0213b890.screen->map, 0, 0x800);
}
