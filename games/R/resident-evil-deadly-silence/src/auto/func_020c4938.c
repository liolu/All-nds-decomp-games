/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u16 data_021257c0[];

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
s32 func_020c0148(void *arg0);
void func_020c4798(s32 arg0);
s32 func_020133a8(s32 arg0);
void func_020b82fc(s32 arg0);
void func_020c4938(void) {
    if (func_020c0148(data_0213b890.screen.work + 0x18) == 1) {
        func_020c4798(3);
    } else {
        s32 key                   = func_020133a8(0);
        data_0213b890.screen.slot = key;
        if ((u8) key < 9) {
            data_0213b890.screen.timer ^= data_021257c0[key];
            data_0213b890.screen.blink = 10;
            data_0213b890.screen.sub   = 1;
            func_020b82fc(0x69);
        }
    }
}
