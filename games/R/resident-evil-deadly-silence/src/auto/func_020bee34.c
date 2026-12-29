/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Menu {
    u8 unk_00[0x1A];
    u16 map[0x300];
} Menu;

typedef struct Work {
    u8 unk_00[0x4C];
    Menu *menu;
} Work;

typedef struct BgCtl {
    u8 unk_00[0x24];
    u16 offset;
    u16 size;
    u8 dirty;
    void *src;
} BgCtl;

extern Work data_0213b890;
extern BgCtl data_027e01ac;
void func_02106070(u16 data, void *dst, u32 size);
void func_02091d4c(s32 text, u16 *dst, u16 id, u32 attr);

static inline void CpuClear16(void *dst, u32 size) {
    volatile u16 zero = 0;

    func_02106070(zero, dst, size);
}

void func_020bee34(s32 text) {
    CpuClear16(data_0213b890.menu->map, 0x600);
    func_02091d4c(text | 0xEB00, &data_0213b890.menu->map[0x83], 0x40, 0x020030D0);
    data_027e01ac.offset = 0;
    data_027e01ac.src    = data_0213b890.menu->map;
    data_027e01ac.size   = 0x600;
    data_027e01ac.dirty  = 1;
}
