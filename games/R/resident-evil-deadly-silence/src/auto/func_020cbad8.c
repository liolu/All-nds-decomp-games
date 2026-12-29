/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern const u8 data_02125da4[];
extern const u8 data_02125d98[];

typedef struct {
    u8 pad0[0xC];
    void *material;
} Resource;
typedef struct {
    Resource *resource;
    s32 s4;
    s32 visible;
    s32 sC;
    s32 s10;
    s32 s14;
    s32 s18;
    s32 speed;
    s32 hand;
    s32 target;
    s32 goal;
    u8 count;
    u8 unk_2d[3];
} Model;
typedef struct {
    Model model;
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
    s32 pad214[0x11];
    Model model;
} Work;

typedef struct {
    u8 pad0[3];
    u8 character;
    u8 battle;
    u8 unk_05;
    u8 touch;
} Config;

extern Work data_0213b890;
void func_0200f768(s32 arg0);
void func_020038b8(const void *arg0);
s32 func_02005fcc(const void *arg0);
void func_020cb5ac(void);
void func_020cb594(void);
void func_020c3c0c(Screen *screen, Callback draw, Callback leave, s32 size);
void func_020c01dc(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_020c01c0(void);
void func_020a04f0(Model *model, s32 id);
void func_020f8360(void *material, s32 id);
void func_02092dd4(s32 arg0, s32 arg1);
void func_020cb5fc(void);
void func_020c36b8(s32 arg0, s32 arg1);
void func_020c4798(s32 arg0);
void func_0206fcf8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern Screen data_0213b8ac;
extern Model data_0213bae8;
void func_020cbad8(void) {
    func_0200f768(9);
    func_020038b8(data_02125da4);
    func_02005fcc(data_02125d98);
    func_020c3c0c(&data_0213b8ac, func_020cb5ac, func_020cb594, sizeof(Room));
    func_020c01dc(data_0213b890.screen.work->cursorA, 0, 0, 11, 0);
    func_020c01dc(data_0213b890.screen.work->cursorB, 2, 1, 0, 1);
    func_020c01c0();
    func_020a04f0(&data_0213bae8, 0x19A);
    func_020f8360(data_0213b890.model.resource->material, 7);
    data_0213b890.model.visible = 1;
    func_020a04f0(&data_0213b890.screen.work->model, 0x19B);
    func_020f8360(data_0213b890.screen.work->model.resource->material, 7);
    data_0213b890.screen.work->model.speed   = data_0213b890.model.speed;
    data_0213b890.screen.work->model.visible = data_0213b890.model.visible;
    data_0213b890.screen.timer               = 240;
    data_0213b890.screen.work->model.hand -= data_0213b890.screen.timer * 0x4444000;
    switch (data_0213b890.screen.choice) {
        case 0:
            data_0213b890.screen.work->model.goal  = 180;
            data_0213b890.screen.work->model.count = 3;
            func_02092dd4(0x1D, 0);
            break;
        case 1:
            data_0213b890.screen.work->model.goal  = 375;
            data_0213b890.screen.work->model.count = 1;
            break;
        case 2:
            data_0213b890.screen.work->model.goal  = 492;
            data_0213b890.screen.work->model.count = 1;
            break;
    }
    func_020cb5fc();
    *(volatile u16 *) 0x04000008 &= ~3;
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1900;
    func_020c36b8(0x69, 0xB9);
    func_020c4798(1);
    func_0206fcf8(0, 2, 0, 0x80);
}
