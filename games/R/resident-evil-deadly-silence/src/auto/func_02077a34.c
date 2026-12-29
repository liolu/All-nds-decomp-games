/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    void *palette;
    u32 *tiles;
    void *maps;
} Screen;

typedef struct {
    u8 unk_00[0xA];
    u8 language;
    u8 unk_0b[1];
    u8 text[0xBC];
    u8 *buffer;
} Global;

void func_020035e4(s32, void *, s32, s32);
void func_0200358c(s32, void *, s32, s32);
void func_02003630(s32, void *, s32, s32);
void func_02003a0c(s32);
void func_02005648(void);
void func_0200f6e0(s32);
void func_0200f768(s32);
void func_0200f7f0(s32);
void func_0200fa98(void);
void func_0200fae8(void);
void func_020b84ec(void);
void func_020d9090(void);
void func_020ff1bc(s32, s32);
void func_020ff204(s32, s32, s32);
void func_021060b8(void *, void *, s32);
void func_021063b4(void *, void *);
void func_0210d364(void);
extern u8 data_027e01ac[];
extern u8 data_0213b2c0[];
extern Screen data_021374a4;
extern Global data_0213b2b4;

void func_02077a34(void) {
    u32 size;
    u8 *map;
    s32 language;

    func_020b84ec();
    func_020ff204(1, 0, 0);
    func_0200f7f0(0xB);
    func_0200f768(1);
    func_0200f6e0(1);
    func_0200fae8();
    func_0200fa98();
    *(volatile u16 *) 0x04000050 = 0;
    *(volatile u16 *) 0x04001050 = 0;
    func_02003a0c(1);
    func_02003a0c(5);
    func_021060b8(data_027e01ac, data_0213b2c0, 0x98);
    func_0200358c(1, data_021374a4.palette, 0, 0x20);
    func_0200358c(5, data_021374a4.palette, 0, 0x20);
    size = *data_021374a4.tiles >> 8;
    func_021063b4(data_021374a4.tiles, data_0213b2b4.buffer);
    func_020035e4(1, data_0213b2b4.buffer, 0, size);
    func_020035e4(5, data_0213b2b4.buffer, 0, size);
    map = data_0213b2b4.buffer;
    func_021063b4(data_021374a4.maps, map);
    switch (data_0213b2b4.language) {
        case 3:
            language = 1;
            break;
        case 1:
            language = 2;
            break;
        case 0:
        case 2:
        case 4:
        default:
            language = 0;
            break;
    }
    map += language * 0x200;
    func_02003630(1, map, 0x200, 0x200);
    func_02003630(5, map, 0x200, 0x200);
    func_020ff1bc(0x0400006C, 0);
    func_020ff1bc(0x0400106C, 0);
    *(volatile u32 *) 0x04000014 = 0;
    *(volatile u32 *) 0x04001014 = 0;
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x200;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x200;
    func_02005648();
    func_020d9090();
    for (;;) {
        func_0210d364();
    }
}
