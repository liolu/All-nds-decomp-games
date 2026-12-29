/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Menu {
    u8 unk_00[0x13];
    u8 page;
    u8 cursor;
} Menu;

typedef struct Work {
    u8 unk_00[0x1C];
    u8 scroll;
    u8 unk_1d[0x2F];
    Menu *menu;
} Work;

typedef struct PageInfo {
    u16 text;
    u8 unk_02[10];
} PageInfo;

typedef struct BgCtl {
    u8 unk_00[0x10];
    s16 x0;
    u16 y;
    u8 unk_14[0xC];
    s16 x;
} BgCtl;

extern Work data_0213b890;
extern PageInfo data_02124cf2[];
extern BgCtl data_027e01ac;
extern u8 data_0213ad48[];
void func_020bee34(u16 text);
s32 func_020beec0(void);
void func_02003b00(s32 a);

void func_020beee8(void) {
    u8 page   = data_0213b890.menu->page;
    u8 cursor = data_0213b890.menu->cursor;

    func_020bee34(cursor + data_02124cf2[page].text);
    if (page == 11) {
        if (cursor >= func_020beec0() - 1) {
            if (!(((*(volatile u32 *) 0x04000000 & 0x1F00) >> 8) & 1)) {
                func_02003b00(2);
                data_027e01ac.x0 = data_027e01ac.x;
                switch (data_0213ad48[3]) {
                    case 2:
                        data_0213b890.scroll = 1;
                        data_027e01ac.y      = 0x35;
                        break;
                    case 0:
                    case 1:
                    case 3:
                    case 4:
                    case 5:
                    case 6:
                    default:
                        data_027e01ac.y = 5;
                        break;
                }
            }
        } else {
            *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1C00;
        }
    }
}
