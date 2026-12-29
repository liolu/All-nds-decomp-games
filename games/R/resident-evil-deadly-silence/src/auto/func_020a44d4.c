/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u8 data_0212144c[];

typedef struct {
    u8 unk_00[0x2030];
    u16 map[0x400];
} Screen;
typedef struct {
    u8 unk_00[0x4C];
    Screen *screen;
} Menu;
typedef struct {
    u8 unk_00[3];
    u8 language;
} Config;

void func_02106070(u16, void *, u32);
void func_020a449c(s32, s32, s32, u16 *);
void func_02003630(s32, void *, s32, s32);
extern Menu data_0213b890;
extern Config data_0213ad48;

static inline void Clear16(void *dest, u32 size) {
    volatile u16 value = 0;
    func_02106070(value, dest, size);
}

void func_020a44d4(void) {
    Clear16(data_0213b890.screen->map, 0x800);
    func_020a449c(0x80, 0xE703, 0x1A, &data_0213b890.screen->map[data_0212144c[data_0213ad48.language * 3 + 0] + 0x80]);
    func_020a449c(0xB4, 0xE704, 0x1A, &data_0213b890.screen->map[data_0212144c[data_0213ad48.language * 3 + 1] + 0x220]);
    func_020a449c(0xE8, 0xE70F, 0x1A, &data_0213b890.screen->map[data_0212144c[data_0213ad48.language * 3 + 2] + 0x260]);
    func_02003630(5, data_0213b890.screen->map, 0, 0x800);
}
