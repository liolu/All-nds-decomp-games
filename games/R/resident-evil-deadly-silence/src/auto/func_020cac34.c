/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u8 data_02125cac[];
extern const u8 data_02125c80[];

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
void func_020ff204(s32 arg0, s32 arg1, s32 arg2);
void func_0200f768(s32 arg0);
void func_020038b8(const void *arg0);
s32 func_02005fcc(const void *arg0);
void func_020ca508(void);
void func_020c3bd0(Screen *arg0, s32 arg1);
void func_020c01dc(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_02013638(s32 arg0, s32 arg1, const void *arg2);
void func_020c01c0(void);
void func_020c36b8(s32 arg0, s32 arg1);
void func_020c4798(s32 arg0);
void func_0206fcf8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern const u8 data_02125ccc[];
extern Screen data_0213b8ac;
void func_020cac34(void) {
    unsigned int i;
    func_020ff204(1, 0, 0);
    func_0200f768(9);
    func_020038b8(data_02125cac);
    func_02005fcc(data_02125c80);
    data_0213b890.screen.draw = func_020ca508;
    func_020c3bd0(&data_0213b8ac, sizeof(Room));
    func_020c01dc(data_0213b890.screen.work->cursorA, 0, 10, 11, 0);
    func_020c01dc(data_0213b890.screen.work->cursorB, 2, 11, 2, 1);
    func_02013638(0, 0, data_02125ccc);
    func_020c01c0();
    for (i = 0; i < 9; i++) {
        ((Room *) (i + (u32) data_0213b890.screen.work))->slots[0] = 0x80;
    }
    data_0213b890.screen.work->cursor = 0;
    data_0213b890.screen.work->mode   = 1;
    if (data_0213b890.solved != 0) {
        data_0213b890.screen.work->slots[4]                                            = 9;
        data_0213b890.screen.work->keys[data_0213b890.screen.work->slots[4] - 1].state = 2;
    }
    func_020c36b8(0x94, 0xAC);
    func_020c4798(1);
    func_0206fcf8(0, 2, 0, 0x80);
}
