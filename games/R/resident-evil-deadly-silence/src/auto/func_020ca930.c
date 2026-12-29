/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 state;
    u8 timer;
} Key;

typedef struct {
    u8 mode;
    u8 cursor;
    u8 slots[9];
    u8 unk_0b;
    u8 lights[6];
    Key keys[13];
    u8 cursorA[0x18];
    u8 cursorB[0x18];
} Room;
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
    Room *work;
} Screen;

typedef struct {
    u8 pad0;
    u8 state;
    u8 unk_02[3];
    u8 solved;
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
void func_020b82fc(s32 arg0);
s32 func_020ca49c(u8 key);
void func_020ca9cc(u8 key, s32 on);
void func_020ca930(void) {
    s8 cursor;
    s32 other;
    u8 key;
    func_020b82fc(0xB2);
    cursor = data_0213b890.screen.work->cursor;
    key    = data_0213b890.screen.slot + 1;
    other  = func_020ca49c(key);
    if (data_0213b890.screen.work->slots[cursor] != 0x80) {
        func_020ca9cc(data_0213b890.screen.work->slots[cursor] - 1, 0);
    }
    if (other != -1) {
        data_0213b890.screen.work->slots[other] = 0x80;
    }
    data_0213b890.screen.work->slots[cursor] = key;
    func_020ca9cc(data_0213b890.screen.slot, 1);
}
