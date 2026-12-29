/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef void (*Callback)(void);

typedef struct {
    u8 pad0;
    u8 page;
    u8 slot;
    u8 blink;
    u8 step;
    u8 sub;
    u8 unk_06[2];
    u8 group;
    u8 index;
    u16 timer;
    s32 value;
    s32 choice;
    u8 unk_14[0x10];
    Callback update;
    Callback draw;
    Callback leave;
    u8 *work;
} Screen;

typedef struct {
    u8 pad0;
    u8 state;
    u8 unk_02[4];
    u8 ready;
    u8 unk_07[0xF];
    u8 kind;
    u8 previousKind;
    u8 subKind;
    u8 previousSubKind;
    u8 unk_1a[2];
    Screen screen;
    Screen overlay;
} Work;

typedef struct {
    u8 pad0[3];
    u8 character;
    u8 battle;
    u8 unk_05;
    u8 touch;
} Config;

extern Work data_0213b890;
extern u8 data_0213af7c[];
void func_020c46b4(s32 arg0);
void func_020c9e28(void) {
    switch (data_0213b890.screen.sub) {
        case 0:
            data_0213b890.screen.timer = 10;
            data_0213b890.screen.sub   = 1;
            break;
        case 1:
            data_0213b890.screen.timer--;
            if (data_0213b890.screen.timer == 0) {
                data_0213af7c[0x20] = 0;
                func_020c46b4(0);
            }
            break;
    }
}
