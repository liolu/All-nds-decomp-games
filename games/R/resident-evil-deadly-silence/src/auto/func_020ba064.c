/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct ItemInfo {
    u8 max;
    u8 unk_01;
    s8 mix;
    u8 unk_03;
} ItemInfo;

typedef struct ItemSlot {
    u8 id;
    u8 count;
} ItemSlot;

typedef struct Menu {
    u8 unk_00;
    u8 first;
    u8 second;
    u8 unk_03[9];
    u16 message;
    u8 unk_0E;
    u8 unk_0F;
    s32 unk_10;
} Menu;

typedef struct Work {
    u8 unk_00[0x4C];
    Menu *menu;
    u8 unk_50[0x228];
    u8 unk_278;
    u8 flags;
} Work;

typedef struct Save {
    u8 unk_00[0x538];
    ItemSlot *items;
} Save;

extern Work data_0213b890;
extern Save data_02147cc0;
extern ItemInfo data_0211dcfc[];
s32 func_020b9ec0(void);
void func_020ba1b4(void);
void func_020b8324(s32 a);

void func_020ba064(void) {
    s32 message = 0;

    data_0213b890.unk_278 = 0;
    if (data_0211dcfc[data_02147cc0.items[data_0213b890.menu->first].id].mix >= 0 &&
        data_0211dcfc[data_02147cc0.items[data_0213b890.menu->second].id].mix >= 0) {
        switch (func_020b9ec0()) {
            case 2:
            case 4:
                func_020ba1b4();
                data_0213b890.flags |= 8;
                if (data_0213b890.unk_278 != 0) {
                    message = data_0213b890.unk_278 + 0x70;
                }
                break;
            case 1:
                data_0213b890.unk_278 = 1;
                message               = 0x71;
                break;
            case 3:
                data_0213b890.unk_278 = 5;
                message               = 0x75;
                break;
            case 0:
            default:
                goto fail;
        }
        data_0213b890.menu->unk_0F = 1;
        if (message != 0) {
            data_0213b890.menu->message = message;
        }
        func_020b8324(3);
        return;
    }
fail:
    data_0213b890.flags |= 1;
    data_0213b890.menu->unk_10  = 0;
    data_0213b890.menu->message = 0;
}
