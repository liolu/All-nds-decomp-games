/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {

struct Task {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void swap();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void update();
};

struct Display {
    s32 unk_00[0x31];
    Task *unk_C4;
};

struct Battle;
typedef void (Battle::*StepFunc)();

struct Battle {
    s32 unk_00[0x3F];
    u8 unk_FC;
    s32 unk_100;
    s32 unk_104[0x286];
    u16 unk_B1C;
    u16 unk_B1E;
    s32 unk_B20[0x32];
    u16 unk_BE8;
};

extern void func_0204cc70();
extern void func_0204ccf0();
extern void func_0204ed18(void *, s32, s32);
extern int func_0204ef0c(int, int);
extern void func_0205161c(void *);
extern void func_02066428(Battle *);
extern void func_02066490(Battle *);
extern void func_0206744c();
extern void func_02067484(s32);
extern void func_ov002_020c3480(Battle *);
extern void func_ov002_020c36e0(Battle *);
extern void func_ov002_020c559c(Battle *);
extern void func_ov002_020cd150(Battle *);
extern void func_ov002_020cd44c(Battle *);
extern void *data_020b8aa8;
extern void *data_020b8b94;
extern Task *data_020b8bc4;
extern Task *data_020b8bc8;
extern Task *data_020b8bcc;
extern Display *data_020b8260;
extern StepFunc data_ov002_020f3604[];

void func_ov002_020c32d0(Battle *self) {
    func_0204cc70();
    func_02066428(self);
    func_ov002_020c3480(self);
    func_0204ed18(data_020b8aa8, 240, 300);
    func_0206744c();
    func_ov002_020c36e0(self);
    do {
        data_020b8bc4->update();
        data_020b8bcc->update();
        data_020b8bc8->update();
        self->unk_B1E = 0;
        self->unk_B1E += func_0204ef0c(0, 4999);
        self->unk_B1E += func_0204ef0c(0, 2999);
        self->unk_B1E += func_0204ef0c(0, 1999);
        self->unk_B1E += func_0204ef0c(0, 1004);
        self->unk_BE8++;
        (self->*data_ov002_020f3604[self->unk_100])();
        func_ov002_020cd150(self);
        func_ov002_020cd44c(self);
        data_020b8260->unk_C4->swap();
    } while (self->unk_FC == 0);
    func_ov002_020c559c(self);
    func_02067484(0);
    func_0205161c(data_020b8b94);
    func_02066490(self);
    func_0204ccf0();
}
}
