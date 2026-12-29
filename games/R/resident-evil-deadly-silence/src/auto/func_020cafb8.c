/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u16 data_02125d38[][5];

typedef struct {
    u8 lamps[5];
    s8 delay;
    s8 choice;
    u8 unk_07;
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
    Room *work;
} Screen;

typedef struct {
    u8 pad0;
    u8 state;
    u8 unk_02[3];
    u8 solved;
    u8 ready;
    u8 pad7[0xF];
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
void func_020b82fc(s32 arg0);
s32 func_020caf9c(void);
void func_020c4798(s32 arg0);
void func_020cafb8(void) {
    u8 choice = data_0213b890.screen.work->choice;
    u8 i;
    u8 done = 1;
    u8 changed;
    switch (data_0213b890.screen.phase) {
        case 0:
            data_0213b890.screen.group--;
            if (data_0213b890.screen.group == 0) {
                data_0213b890.screen.work->delay = 30;
            }
            data_0213b890.screen.pad0 = data_0213b890.screen.slot;
            data_0213b890.screen.slot |= 1 << choice;
            data_0213b890.screen.page  = 15;
            data_0213b890.screen.phase = 1;
            break;
        case 1:
            data_0213b890.screen.page--;
            if (data_0213b890.screen.page != 0) {
                break;
            }
            data_0213b890.screen.slot &= data_02125d38[data_0213b890.solved][choice];
            changed = data_0213b890.screen.pad0 & (data_0213b890.screen.pad0 ^ data_0213b890.screen.slot);
            for (i = 0; i < 5; i++) {
                data_0213b890.screen.work->lamps[i] = 0;
                if (changed & (1 << i)) {
                    data_0213b890.screen.work->lamps[i] = 10;
                    func_020b82fc(0x7A);
                }
                if (((1 << i) & data_02125d38[data_0213b890.solved][choice]) == 0) {
                    data_0213b890.screen.work->lamps[i] = 10;
                }
            }
            if (func_020caf9c() != 0) {
                func_020b82fc(0xD5);
                func_020c4798(2);
                break;
            }
            data_0213b890.screen.phase = 2;
        case 2:
            for (i = 0; i < 5; i++) {
                if (data_0213b890.screen.work->lamps[i] != 0) {
                    done = 0;
                }
            }
            if (done == 1) {
                data_0213b890.screen.sub   = 1;
                data_0213b890.screen.phase = 0;
            }
            break;
    }
}
