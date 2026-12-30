#include "m2c.h"

struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void redraw();

    u8 unk_004[0x305 - 4];
    u8 mode;
    u8 key;
    u8 nextKey;
    u8 unk_308[5];
    u8 step;
    u8 unk_30E[2];
    s32 timer;
    u8 slot;
    u8 unk_315;
    u8 unk_316[0xA];
    u8 slots[0x444 - 0x320];
    u8 bar[0x9B4 - 0x444];
    u8 unk_9B4;
    u8 unk_9B5[0x9C2 - 0x9B5];
    s16 windows[3];
    s16 unk_9C8;
    s16 unk_9CA;
    u8 unk_9CC[4];
    u8 unk_9D0;
};

typedef struct {
    u8 unk_00[0x38];
    u8 unk_38;
} Stage;

extern "C" {
s32 func_0206df10(Obj *, s32, void *);
void func_020772d4(Obj *, s32, s32, s32, s16, s16, s16, s16, s16);
void func_020820f0(void *, s32, s32);
void func_020821b8(void *, s32, s32, s32, s16, s16);
s32 func_0208033c(void *, s32);
void func_02050b04(void *, s32, s32, s32);
void *func_0206e9b8(Obj *);
s32 func_0206dd0c(Obj *, s32, s32, void *);
s32 func_020774d8(Obj *, s32);
void func_0206e3b0(Obj *, s32, s32, u16 *, s32);
u16 *func_020773d4(Obj *, s32, s32, s32);
s32 func_020745cc(Obj *, s32);
void func_020771c4(Obj *, s32);
s32 func_020681f0(void *);
s32 func_020776b4(Obj *, s32);
s16 func_0208b57c(void *, s32, s32, s32, char *, ...);
char *func_020b6de4(void *, s32);
s32 func_02077984(Obj *, s32);
void func_0208b83c(void *, s32);
void func_020736cc(void);
void func_020688ec(void *, s32, s32, s32, s32);
s32 func_020681f8(void *);
s32 func_02068050(void *);
void func_02068b4c(void *);
void func_02068ad4(void *);
void func_020736e8(void);
void func_02073704(void *);
void func_020672c4(void *);
s32 func_02067a64(void *);
s32 func_020781ac(Obj *, u32);
void func_020c54f4(void);
s32 func_020782f0(Obj *, s32, s32, s32);
void func_02074528(Obj *, s8);
s32 func_020785c4(Obj *);
extern void *data_020faf0c[];
void func_020737e4(s16 *, void *, void *, void *);
extern s32 data_020fb108;
extern s32 data_02100d78;
extern Stage data_02100ee8;
extern s32 data_02103e78;
extern s32 data_02105024;
extern s32 data_0210f110;

s32 func_02076a84(Obj *self) {
    switch (self->key) {
        case 0:
            func_0206df10(self, 3, data_020faf0c[2]);
            func_0206df10(self, 2, data_020faf0c[1]);
            func_020772d4(self, 3, 2, 0x1C, 4, 4, 4, 7, 0x17);
            func_020820f0(&data_0210f110, 1, 3);
            func_020821b8(&data_0210f110, 1, 3, 0, 3, 3);
            func_0208033c(&data_02100d78, 0);
            func_02050b04(func_0206e9b8(self), 1, -8, 0x10);
            self->key++;
            break;
        case 1:
            self->key++;
            break;
        case 2:
            if (func_0206dd0c(self, 1, 2, data_020faf0c[1]) != 0) {
                self->key++;
            }
            break;
        case 3:
            if (func_020774d8(self, 1) != 0) {
                func_0206e3b0(self, 1, 2, func_020773d4(self, 2, -1, -1), 0x600);
                self->key++;
            }
            break;
        case 4:
            if (func_020745cc(self, 1) != 0) {
                self->unk_9D0 = 1;
                self->key++;
            }
            break;
        case 5:
            func_020771c4(self, 3);
            if (func_020681f0(self->slots) != 0) {
                self->key = 0x1F;
            } else {
                self->key++;
            }
            break;
        case 6:
            if (func_020776b4(self, 1) != 0) {
                func_020771c4(self, 3);
                self->windows[0] = func_0208b57c(&data_02105024, 1, 0x18, 0xA8, func_020b6de4(&data_02103e78, 0x12));
                self->key++;
            }
            break;
        case 7:
            if (func_02077984(self, 1) != 0) {
                self->key++;
            }
            break;
        case 8:
            if (self->unk_9B4 == 1) {
                self->key = 9;
            } else {
                self->key     = 0x40;
                self->nextKey = 14;
            }
            break;
        case 9:
            func_020771c4(self, 3);
            self->windows[0] = func_0208b57c(&data_02105024, 1, 0x18, 0xA8, func_020b6de4(&data_02103e78, 0x13));
            self->key++;
        case 10:
            if (func_02077984(self, 1) != 0) {
                self->key++;
            }
            break;
        case 11:
            if (self->unk_9B4 == 1) {
                self->key     = 0x28;
                self->nextKey = 12;
            } else {
                self->key     = 0x40;
                self->nextKey = 14;
            }
            break;
        case 12:
            func_0208b83c(&data_02105024, 1);
            {
                void *a = func_020b6de4(&data_02103e78, 0x14);
                void *b = func_020b6de4(&data_02103e78, 0x1E);

                func_020737e4(&self->windows[0], a, b, func_020b6de4(&data_02103e78, 0x1F));
            }
            self->key++;
            self->timer = 0;
            func_020736cc();
            func_020688ec(self->bar, 1, 0x20, 0xD0, func_020681f8(self->slots));
            data_02100ee8.unk_38 = 1;
            break;
        case 13:
            if (func_02068050(self->slots) == 0) {
                self->timer++;
                func_02068b4c(self->bar);
            } else {
                func_02068ad4(self->bar);
                data_02100ee8.unk_38 = 0;
                func_020736e8();
                func_02073704(&data_020fb108);
                func_020672c4(self->slots);
                func_020771c4(self, 3);
                if (func_02067a64(self->slots) == 0) {
                    self->windows[0] = func_0208b57c(&data_02105024, 1, 0x18, 0xA8, func_020b6de4(&data_02103e78, 0x15));
                } else {
                    self->windows[0] = func_0208b57c(&data_02105024, 1, 0x18, 0xA8, func_020b6de4(&data_02103e78, 0x16));
                }
                self->timer   = 0;
                self->key     = 0x40;
                self->nextKey = 14;
            }
            break;
        case 14:
            if (func_020776b4(self, 0) != 0) {
                func_020771c4(self, 3);
                func_0206e3b0(self, 1, 2, func_020773d4(self, 2, -1, -1), 0x600);
                self->key++;
            }
            break;
        case 15:
            self->key = 0x30;
            self->redraw();
            break;
        case 0x1F:
            switch (self->step) {
                case 0:
                    if (func_020774d8(self, 0) != 0) {
                        self->step++;
                    }
                    break;
                case 1:
                    if (func_020776b4(self, 1) != 0) {
                        {
                            void *a = func_020b6de4(&data_02103e78, 0x20);
                            void *b = func_020b6de4(&data_02103e78, 0x21);

                            func_020737e4(&self->windows[0], a, b, func_020b6de4(&data_02103e78, 0x22));
                        }
                        self->step++;
                    }
                    break;
                case 2:
                    if (func_020781ac(self, 0x78) != 0) {
                        func_020c54f4();
                    }
                    break;
            }
            break;
        case 0x20:
            if (func_020782f0(self, 0x1F, 0x21, 0x78) != 0) {
                func_020c54f4();
                func_02074528(self, 0);
                self->redraw();
            }
            break;
        case 0x28:
            if (func_020785c4(self) != 0) {
                self->key = self->nextKey;
            }
            break;
        case 0x40:
            if (func_020781ac(self, 0x78) != 0) {
                self->key = self->nextKey;
            }
            break;
        case 0x30:
            self->key = 0x30;
            return 1;
    }
    return 0;
}
}
