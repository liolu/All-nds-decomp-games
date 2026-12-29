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
    u8 phase;
    u8 wait;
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
    u8 pad84[0x178];
    s32 position[3];
    s32 up[3];
    s32 pad214[0x16];
    s16 angle;
    s16 s26E;
    s32 s270;
    s32 speed;
} Work;

typedef struct {
    u8 pad0[3];
    u8 character;
    u8 battle;
    u8 unk_05;
    u8 touch;
} Config;

extern Work data_0213b890;
void func_020cb2fc(void);
void func_020b5540(s32 arg0);
void func_020c4798(s32 arg0);
void func_020cb350(void) {
    switch (data_0213b890.screen.phase) {
        case 0:
            data_0213b890.screen.blink = 10;
            data_0213b890.screen.phase = 1;
        case 1:
            data_0213b890.screen.blink--;
            if (data_0213b890.screen.blink == 0) {
                data_0213b890.screen.blink = 10;
                data_0213b890.screen.phase = 2;
            }
            func_020cb2fc();
            break;
        case 2:
            data_0213b890.screen.blink--;
            if (data_0213b890.screen.blink == 0) {
                data_0213b890.screen.blink = 10;
                data_0213b890.screen.phase = 3;
            }
            break;
        case 3:
            data_0213b890.screen.blink--;
            if (data_0213b890.screen.blink == 0) {
                func_020b5540(1);
                func_020c4798(3);
            }
            func_020cb2fc();
            break;
    }
}
