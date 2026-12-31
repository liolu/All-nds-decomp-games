/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

struct Obj;
struct Menu;
struct Dialog;

extern "C" {
void func_020770f8(Obj *);
void func_020779b4(Obj *);
s32 func_02073a04(Menu *);
void func_02077498(Obj *);
void func_02077434(Obj *);
void func_02077408(Obj *);
void func_020447d0(void *, s32);
void func_020447f4(void *, s32);
void func_020411ec(Dialog *, s32, void *, s32, s32, s32, s32, s32);
s32 func_020443f4(void *, s32);
void func_02054e44(void *, s32);
void func_0207ed54(void *, s32, s32);
void func_020708ac(void *, s32, s32, s32);
void func_0202cc7c(Obj *);
extern u8 data_020a4514[];
extern u8 data_020a4520[];
extern u8 data_021c0648[];
extern u8 data_021c1518[];
extern s32 data_021c28d8[];
void func_020774b0(Obj *self);
}

struct Menu {
    char pad000[0x418];
    s32 closed;
    char pad41c[0x51c - 0x41c];
    Menu() {}
};

struct Dialog {
    char pad000[0x11c];
    s32 handle;
    char pad120[0x12c - 0x120];
    Dialog(s32 id, void *text, s32 a, s32 b, s32 c, s32 d) { func_020411ec(this, id, text, a, b, c, d, 0); }
};

struct MenuA : Menu {
    MenuA(s32 a, s32 b) { func_0207ed54(this, a, b); }
    char pad[0x21bc - 0x51c];
};

struct MenuB : Menu {
    MenuB(s32 a, s32 b, s32 c) { func_020708ac(this, a, b, c); }
};

struct Obj {
    char pad000[0x1c];
    u32 state;
    char pad020[0x28 - 0x20];
    Menu *menu;
    Dialog *dialog;
    char pad030[0x38 - 0x30];
    u32 step;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    char pad04c[0x64 - 0x4c];
    s32 flags;
    s32 unk68;
    s32 wait;
    char pad070[0x78 - 0x70];
    s32 done;
};

void func_020774b0(Obj *self) {
    self->done = 0;
    do {
        switch (self->state) {
        case 0:
            self->state = 2;
            break;
        case 4:
            if (--self->wait <= 0) {
                self->state = 5;
            }
            break;
        case 5:
            if (self->menu == 0) {
                func_020770f8(self);
            }
            break;
        case 1:
        case 2:
        case 3:
        case 6:
            break;
        }
        func_020779b4(self);
        Menu *menu = self->menu;
        if (menu != 0) {
            if (func_02073a04(menu) == 1) {
                menu->closed = 1;
                self->menu = 0;
                if (self->step == 0) {
                    func_02077498(self);
                    func_02077434(self);
                    self->state = 2;
                } else {
                    func_02077408(self);
                    self->state = 3;
                }
            }
        } else if (self->step != 0) {
            switch (self->step) {
            case 1:
                if (self->dialog == 0) {
                    func_020447d0(data_021c0648, 1);
                    self->dialog = new Dialog(0xa46, data_020a4514, self->unk3C, self->unk40, self->unk44, self->unk48);
                    func_02077434(self);
                    self->state = 2;
                } else if (func_020443f4(data_021c0648, self->dialog->handle) == 0) {
                    func_02077498(self);
                    self->dialog = 0;
                    self->step = 0;
                }
                break;
            case 2:
                func_02054e44(data_021c1518, 1);
                self->menu = new MenuA(7, 3);
                self->step = 3;
                break;
            case 3:
                if (data_021c28d8[0x50 / 4] != 0) {
                    self->step = 1;
                } else {
                    func_020447f4(data_021c0648, 1);
                    func_02054e44(data_021c1518, 1);
                    self->menu = new MenuB(4, 0, self->flags | 0x20);
                    self->step = 0;
                }
                break;
            case 4:
                if (self->dialog == 0) {
                    func_020447d0(data_021c0648, 1);
                    self->dialog = new Dialog(0xa47, data_020a4520, self->unk3C, self->unk40, self->unk44, self->unk48);
                    func_02077434(self);
                    self->state = 2;
                } else if (func_020443f4(data_021c0648, self->dialog->handle) == 0) {
                    func_02077498(self);
                    self->dialog = 0;
                    self->step = 0;
                }
                break;
            case 5:
                func_02054e44(data_021c1518, 1);
                self->menu = new MenuA(7, 5);
                self->step = 6;
                break;
            case 6:
                if (data_021c28d8[0x50 / 4] != 0) {
                    self->step = 4;
                } else {
                    func_020447f4(data_021c0648, 1);
                    func_02054e44(data_021c1518, 1);
                    self->menu = new MenuB(4, 0, self->flags | 0x20);
                    self->step = 0;
                }
                break;
            case 7:
                func_02054e44(data_021c1518, 1);
                self->menu = new MenuA(7, 4);
                self->step = 8;
                break;
            case 8:
                func_020447f4(data_021c0648, 1);
                if (data_021c28d8[0x50 / 4] != 0) {
                    self->step = 1;
                } else {
                    func_02054e44(data_021c1518, 1);
                    self->menu = new MenuB(4, 0, self->flags | 0x20);
                    self->step = 0;
                }
                break;
            case 0:
                break;
            default:
                self->step = 0;
                break;
            }
        }
        func_0202cc7c(self);
    } while (self->done == 0);
}
