/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u8 data_021257d4[];
extern const u8 data_02125778[];
extern const u16 data_02125764[];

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
    u8 pad2[4];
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
void func_0200f768(s32 arg0);
void func_020038b8(const void *arg0);
s32 func_02005fcc(const void *arg0);
void func_020c3c0c(Screen *screen, Callback draw, Callback leave, s32 size);
void func_020c47e8(void);
void func_020c01dc(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_02013638(s32 arg0, s32 arg1, const void *arg2);
void func_020c01c0(void);
s32 func_020b39e4(void *arg0, s32 arg1);
void func_020c36b8(s32 arg0, s32 arg1);
void func_020c4798(s32 arg0);
void func_0206fcf8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern const u8 data_021257f0[];
extern Screen data_0213b8ac;
extern u8 data_0213be00[];
extern u8 data_0213bde0[];
void func_020c4bac(void) {
    u8 puzzle;

    func_0200f768(9);
    func_020038b8(data_021257d4);
    func_02005fcc(data_02125778);
    func_020c3c0c(&data_0213b8ac, func_020c47e8, 0, 0x30);
    func_020c01dc(data_0213b890.screen.work, 0, 3, 11, 0);
    func_020c01dc(data_0213b890.screen.work + 0x18, 2, 4, 1, 1);
    func_02013638(0, 0, data_021257f0);
    func_020c01c0();
    if (data_0213ad48.battle == 0) {
        puzzle = data_0213b890.pad2[3] == 0 ? 0 : 2;
        puzzle += func_020b39e4(data_0213be00, 0x1E) != 0 ? 0 : 1;
    } else if (func_020b39e4(data_0213bde0, 4) != 0) {
        puzzle = 0;
    } else if (func_020b39e4(data_0213bde0, 5) != 0) {
        puzzle = 1;
    } else if (func_020b39e4(data_0213bde0, 6) != 0) {
        puzzle = 2;
    } else {
        puzzle = 3;
    }
    data_0213b890.screen.timer = data_02125764[puzzle];
    func_020c36b8(0x8F, 0xAD);
    func_020c4798(1);
    func_0206fcf8(0, 2, 0, 0x200);
}
