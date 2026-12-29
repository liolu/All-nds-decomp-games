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
extern u8 data_0213ad84;
s32 func_020c0148(void *arg0);
void func_020c4798(s32 arg0);
s32 func_020ca83c(void);
void func_020ca9cc(u8 key, s32 on);
void func_020ca930(void);
void func_020ca720(void);
s32 func_020ca7d4(void);
s32 func_020ca8f8(u8 key);
void func_020caa5c(void) {
    s32 key;
    if (data_0213ad84 == 0) {
        if (func_020c0148(data_0213b890.screen.work->cursorB) == 1) {
            data_0213b890.screen.blink = 1;
            func_020c4798(3);
        } else {
            key = func_020ca83c();
            if (key != -1) {
                u8 id = key;
                func_020ca9cc(id, 1);
                if (key >= 0 && key <= 8) {
                    data_0213b890.screen.slot = id;
                    func_020ca930();
                    func_020ca720();
                    if (func_020ca7d4() != 0) {
                        func_020c4798(2);
                    }
                } else {
                    data_0213b890.screen.work->cursor = func_020ca8f8(id);
                }
            }
        }
    }
}
