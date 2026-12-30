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
s32 func_0206db90(Obj *, s32, void *);
void func_02076cd4(Obj *, s32, s32, s32, s16, s16, s16, s16, s16);
void func_020815fc(void *, s32, s32);
void func_020816c4(void *, s32, s32, s32, s16, s16);
s32 func_0207f848(void *, s32);
void func_020507a0(void *, s32, s32, s32);
void *func_0206e638(Obj *);
s32 func_0206d98c(Obj *, s32, s32, void *);
s32 func_02076ed8(Obj *, s32);
void func_0206e030(Obj *, s32, s32, u16 *, s32);
u16 *func_02076dd4(Obj *, s32, s32, s32);
s32 func_02074028(Obj *, s32);
void func_02076c20(Obj *, s32);
s32 func_02067eb0(void *);
s32 func_020770b4(Obj *, s32);
s16 func_0208aa88(void *, s32, s32, s32, char *, ...);
char *func_020b6594(void *, s32);
s32 func_02077384(Obj *, s32);
void func_0208ad44(void *, s32);
void func_020730a4(void);
void func_020685ac(void *, s32, s32, s32, s32);
s32 func_02067eb8(void *);
s32 func_02067d10(void *);
void func_0206880c(void *);
void func_02068794(void *);
void func_020730c0(void);
void func_020730dc(void *);
void func_02066f9c(void *);
s32 func_02067724(void *);
s32 func_02077bac(Obj *, u32);
void func_020c31b4(void);
s32 func_02077cf0(Obj *, s32, s32, s32);
void func_02073f84(Obj *, s8);
s32 func_02077f9c(Obj *);
extern void *data_020f85cc[];
void func_020731c0(s16 *, void *, void *, void *);
extern s32 data_020f87b4;
extern s32 data_020fdcd8;
extern Stage data_020fde48;
extern s32 data_02100ddc;
extern s32 data_02101f88;
extern s32 data_0210c074;

s32 func_020764e0(Obj *self) {
    switch (self->key) {
        case 0:
            func_0206db90(self, 3, data_020f85cc[2]);
            func_0206db90(self, 2, data_020f85cc[1]);
            func_02076cd4(self, 3, 2, 0x1C, 4, 4, 4, 7, 0x17);
            func_020815fc(&data_0210c074, 1, 3);
            func_020816c4(&data_0210c074, 1, 3, 0, 3, 3);
            func_0207f848(&data_020fdcd8, 0);
            func_020507a0(func_0206e638(self), 1, -8, 0x10);
            self->key++;
            break;
        case 1:
            self->key++;
            break;
        case 2:
            if (func_0206d98c(self, 1, 2, data_020f85cc[1]) != 0) {
                self->key++;
            }
            break;
        case 3:
            if (func_02076ed8(self, 1) != 0) {
                func_0206e030(self, 1, 2, func_02076dd4(self, 2, -1, -1), 0x600);
                self->key++;
            }
            break;
        case 4:
            if (func_02074028(self, 1) != 0) {
                self->unk_9D0 = 1;
                self->key++;
            }
            break;
        case 5:
            func_02076c20(self, 3);
            if (func_02067eb0(self->slots) != 0) {
                self->key = 0x1F;
            } else {
                self->key++;
            }
            break;
        case 6:
            if (func_020770b4(self, 1) != 0) {
                func_02076c20(self, 3);
                self->windows[0] = func_0208aa88(&data_02101f88, 1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0x12));
                self->key++;
            }
            break;
        case 7:
            if (func_02077384(self, 1) != 0) {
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
            func_02076c20(self, 3);
            self->windows[0] = func_0208aa88(&data_02101f88, 1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0x13));
            self->key++;
        case 10:
            if (func_02077384(self, 1) != 0) {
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
            func_0208ad44(&data_02101f88, 1);
            {
                void *a = func_020b6594(&data_02100ddc, 0x14);
                void *b = func_020b6594(&data_02100ddc, 0x1E);

                func_020731c0(&self->windows[0], a, b, func_020b6594(&data_02100ddc, 0x1F));
            }
            self->key++;
            self->timer = 0;
            func_020730a4();
            func_020685ac(self->bar, 1, 0x20, 0xD0, func_02067eb8(self->slots));
            data_020fde48.unk_38 = 1;
            break;
        case 13:
            if (func_02067d10(self->slots) == 0) {
                self->timer++;
                func_0206880c(self->bar);
            } else {
                func_02068794(self->bar);
                data_020fde48.unk_38 = 0;
                func_020730c0();
                func_020730dc(&data_020f87b4);
                func_02066f9c(self->slots);
                func_02076c20(self, 3);
                if (func_02067724(self->slots) == 0) {
                    self->windows[0] = func_0208aa88(&data_02101f88, 1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0x15));
                } else {
                    self->windows[0] = func_0208aa88(&data_02101f88, 1, 0x14, 0xA8, func_020b6594(&data_02100ddc, 0x16));
                }
                self->timer   = 0;
                self->key     = 0x40;
                self->nextKey = 14;
            }
            break;
        case 14:
            if (func_020770b4(self, 0) != 0) {
                func_02076c20(self, 3);
                func_0206e030(self, 1, 2, func_02076dd4(self, 2, -1, -1), 0x600);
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
                    if (func_02076ed8(self, 0) != 0) {
                        self->step++;
                    }
                    break;
                case 1:
                    if (func_020770b4(self, 1) != 0) {
                        {
                            void *a = func_020b6594(&data_02100ddc, 0x20);
                            void *b = func_020b6594(&data_02100ddc, 0x21);

                            func_020731c0(&self->windows[0], a, b, func_020b6594(&data_02100ddc, 0x22));
                        }
                        self->step++;
                    }
                    break;
                case 2:
                    if (func_02077bac(self, 0x78) != 0) {
                        func_020c31b4();
                    }
                    break;
            }
            break;
        case 0x20:
            if (func_02077cf0(self, 0x1F, 0x21, 0x78) != 0) {
                func_020c31b4();
                func_02073f84(self, 0);
                self->redraw();
            }
            break;
        case 0x28:
            if (func_02077f9c(self) != 0) {
                self->key = self->nextKey;
            }
            break;
        case 0x40:
            if (func_02077bac(self, 0x78) != 0) {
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
