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
typedef struct {
    Callback update;
    u8 flags[4];
} Entry;
extern Screen data_0213b8ac;
extern Screen data_0213b8e0;
extern const Entry data_02125614[];
extern u8 data_0213bae8[];
extern u8 data_0213f2e8[];
extern u8 data_0213fae8[];
extern u8 data_0213b89c[];
void func_020c3b9c(Screen *screen);
void func_02076e50(void *arg0);
void func_020ff204(s32 arg0, s32 arg1, s32 arg2);
void func_0200f7f0(s32 arg0);
void func_0200fb34(s32 arg0);
void func_020c3b24(void);
void func_0200f768(s32 arg0);
void func_0200fae8(void);
void func_0201367c(void);
void func_02106070(u16 value, void *dst, u32 size);
void func_021061d8(void *dst, s32 value, u32 size);
void func_02092bac(void);
static inline void Clear16(void *dst, u32 size) {
    volatile u16 zero = 0;
    func_02106070(zero, dst, size);
}
void func_020c3c24(s32 which, s32 kind, s32 choice) {
    Callback update;
    Screen *screen = which == 0 ? &data_0213b8ac : &data_0213b8e0;

    if (screen->leave != 0) {
        screen->leave();
    }
    func_020c3b9c(screen);
    if (which == 0) {
        data_0213b890.previousKind = data_0213b890.kind;
        update                     = data_02125614[kind].update;
        data_0213b890.kind         = kind;
        if (update != 0) {
            func_02076e50(data_0213bae8);
            *(volatile u16 *) 0x04000304 &= ~0x8000;
            func_020ff204(1, 0, 1);
            func_0200f7f0(2);
            func_0200fb34(1);
            func_020c3b24();
        }
        func_0200f768(1);
        func_0200fae8();
        func_0201367c();
        Clear16(data_0213f2e8, 0x800);
    } else {
        data_0213b890.previousSubKind = data_0213b890.subKind;
        data_0213b890.subKind         = kind;
        Clear16(data_0213fae8, 0x800);
    }
    func_021061d8(screen, 0, sizeof(Screen));
    screen->update = update;
    screen->choice = choice;
    func_021061d8(data_0213b89c, 0, 10);
    func_02092bac();
}
