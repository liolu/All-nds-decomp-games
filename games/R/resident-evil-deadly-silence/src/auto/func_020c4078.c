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
extern Config data_0213ad48;
typedef struct {
    Callback update;
    u8 flags[4];
} Entry;
typedef struct {
    u16 held;
    u16 pressed;
    u16 released;
    u16 repeat;
    u16 unk_08;
} Pad;
typedef struct {
    u8 pad0[0xD8];
    s16 life;
} Actor;
extern const Entry data_02125614[];
extern Pad data_0213ad3c;
extern Actor data_02144bc0;
extern u8 data_0213ad98[];
void func_0210626c(void *src, void *dst, u32 size);
void func_020c3c24(s32 which, s32 kind, s32 choice);
void func_0206fcf8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_020a1d0c(void);
void func_020c4078(void) {
    Callback update = data_0213b890.screen.update;
    if (update != 0) {
        Pad pad;
        func_0210626c(&data_0213ad3c, &pad, sizeof(Pad));
        if (data_0213ad48.battle != 0 && data_02144bc0.life < 0 && data_02125614[data_0213b890.kind].flags[3] != 0) {
            data_0213ad3c.held |= 0x60;
            data_0213ad3c.pressed |= 0x60;
            data_0213ad3c.repeat |= 0x60;
        }
        update();
        func_0210626c(&data_0213ad3c, &pad, sizeof(Pad));
    } else {
        func_020c3c24(0, 0, 0);
        data_0213b890.state = 3;
        if (data_02125614[data_0213b890.kind].flags[2] != 0) {
            func_0206fcf8(1, 1, 1, 0x100);
        }
        func_0206fcf8(0, 1, 1, 0x100);
        func_020a1d0c();
    }
    if (data_0213b890.ready == 0) {
        data_0213b890.ready = data_0213ad98[0x12];
    }
}
