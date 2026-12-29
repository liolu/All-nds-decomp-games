/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Menu {
    u8 unk_00[4];
    s32 direction;
    u8 unk_08;
    u8 active[2];
    u8 unk_0b[0x39];
    u8 choice;
} Menu;

typedef struct Work {
    u8 unk_00[0x1D];
    u8 confirmed;
    u8 unk_1e[3];
    u8 step;
    u8 unk_22[0x2A];
    Menu *menu;
} Work;

typedef struct Room {
    u8 unk_00[2];
    u8 player;
} Room;

extern Work data_0213b890;
extern Room data_0213ad48;
extern u16 data_0213ad84;
extern u16 data_0213ad3c[];
extern u8 data_0213af7c[];
s32 func_020133c0(s32 a);
void func_020b6820(u16 a);
void func_02090954(s32 a);
void func_0206fcf8(s32 a, s32 b, s32 c, s32 d);
void func_020b8324(s32 a);

static inline s32 GetInput(void) {
    if (data_0213ad3c[1] & 0x102) {
        return 0;
    }
    if (data_0213ad3c[1] & 0x201) {
        return 1;
    }
    if (data_0213ad3c[1] & 0x4010) {
        return 2;
    }
    if (data_0213ad3c[1] & 0x20) {
        return 3;
    }
    return func_020133c0(0);
}

void func_020bd0f4(void) {
    if (data_0213ad84 == 0) {
        switch (GetInput()) {
            case 0:
                data_0213b890.menu->direction = -1;
                data_0213b890.menu->active[0] = 1;
                data_0213b890.step            = 1;
                break;
            case 1:
                data_0213b890.menu->direction = 1;
                data_0213b890.menu->active[1] = 1;
                data_0213b890.step            = 1;
                break;
            case 2:
                data_0213b890.confirmed = 1;
                data_0213b890.step      = 2;
                data_0213ad48.player    = data_0213b890.menu->choice;
                if (data_0213af7c[0x20] == 2) {
                    func_020b6820(data_0213ad48.player == 0 ? 0x28D : 0x28E);
                    func_02090954(30);
                    func_0206fcf8(4, 1, 1, 0x80);
                } else {
                    func_020b8324(11);
                    func_0206fcf8(3, 0, 1, 12);
                }
                break;
            case 3:
                data_0213b890.confirmed = 0;
                data_0213b890.step      = 2;
                func_020b8324(14);
                func_0206fcf8(3, 1, 1, 0x80);
                break;
        }
    }
}
