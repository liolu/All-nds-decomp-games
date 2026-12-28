#include "m2c.h"

struct Base {
    virtual void Unk_00();
    virtual void Unk_04();
    virtual void Unk_08(s32);
};

struct Listener {
    virtual void Unk_00();
};

struct Script;

struct Model {
    u8 unk_000[0x348];
    u8 unk_348[0xB4];
    s32 fading;
    f32 fade;
};

struct Work {
    u8 unk_00[0x24];
};

struct Chapter : Base, Listener {
    u8 unk_08;
    u8 unk_09[3];
    s16 unk_0C;
    u8 unk_0E[0xA];
    s32 result;
    s32 state;
    s16 unk_20;
    u8 unk_22[2];
    s32 unk_24;
    s32 unk_28;
    u8 unk_2C[4];
    s16 unk_30;
    s16 unk_32;
    s16 unk_34;
    u8 unk_36[0xE];
    s16 unk_44;
    u8 unk_46[0x86];
    Model *model;
    Script *script;
    u8 unk_D4[0x2C];
    s16 movie;
    s16 entry;
    s16 unk_104;
    u8 unk_106[2];
    s32 scene;
    u8 unk_10C[4];
    u8 unk_110[0x2DC];
    s16 unk_3EC;
    u8 unk_3EE[2];
    s32 unk_3F0;
    u8 unk_3F4;
    u8 unk_3F5;
    s16 unk_3F6;
    f32 fade;
    u8 unk_3FC[4];
    Work works[2];
    u8 unk_448[0xA8];
    u8 unk_4F0;
    u8 unk_4F1;
    u16 unk_4F2;
    u8 unk_4F4;
    u8 unk_4F5[3];
    f32 frame;
};

struct System {
    u8 unk_00[0x60];
    s32 busy;
};

struct Window {
    u8 unk_000[0x448];
    s32 unk_448;
};

struct Pad {
    u8 unk_00[0x7A];
    s16 unk_7A;
    s16 unk_7C;
};

struct MovieEntry {
    u16 place;
    u16 movie;
    u16 item;
};

struct MovieTable {
    u16 count;
    MovieEntry entries[1];
};

struct Archive {
    u8 unk_000[0x5AC];
    MovieTable *movies;
};

extern "C" {
void func_020067c4(System *);
void func_020067d8(System *);
void func_02006808(System *);
void func_0200681c(System *);
s32 func_02006838(System *);
s32 func_02007904(System *);
void func_02007944(System *);
void func_02007a5c(System *, s32);
void func_02007d34(System *, Listener *);
void func_020340c0(Chapter *);
void func_02033444(Chapter *);
void func_0203409c(Chapter *);
void func_020333fc(Chapter *);
void func_02033a7c(Chapter *);
s32 func_020340d0(Chapter *);
void func_02033278(Chapter *, s32);
void func_02031144(Chapter *, s32);
void func_020335ec(Chapter *, s16);
void func_0209b130(void *);
void func_0209ad60(void *);
void func_02028240(Script *, u16);
void func_02028360(Script *, s32, s32);
void func_0202847c(Script *, s32, u16, u16, s32);
void func_020284c8(Script *, s32, u16, u16, s32);
void func_020284e8(Script *, s16);
void func_0202830c(Script *, s16, s16);
void func_0204fe58(Window *, s32, s32, s32);
s32 func_02050474(Window *, s32);
void func_0204d77c(Window *, s32, s32);
s32 func_0204d670(Window *, s32);
void func_0204c668(Window *);
void func_0204c62c(Window *);
void func_0204ca80(Window *);
void func_0204cf7c(Window *, s32);
s32 func_02097350(void *);
void func_02097348(void *, s32);
s16 func_02097268(void *);
s8 *func_02097278(void *, s16);
void func_02081894(void *, f32, s32, f32, s32);
void func_020819a0(void *, f32, s32, f32, s32);
s32 func_02081550(void *, s32);
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
void func_020c30dc(void);
void func_02083c54(void *, s32, s16, s32, s32);
void func_02083420(void *, s32, s16);
void func_02082df0(void *, s32, s16, char *, s32, s32, s32);
void func_02083534(void *, s32, s16, Work *, s32, s32);
s32 func_02085ce4(void *);
void func_02085cac(void *);
void func_02086060(void *);
void func_020860c0(void *, s32);
void func_02038cb0(Model *);
void func_02038c5c(Model *, s32);
s32 func_02038990(void *);
void func_0209b964(void *, s32);
void func_0209b96c(void *);
void func_0209b38c(void *, s32);
s32 func_0209b3e4(void *);
s32 func_020d0218(char *, const char *, ...);
void func_020b3c1c(void *);
void func_020b38fc(void *);
s32 func_020979f4(void *, u8);
s32 func_020977cc(void *, s32);
void func_02009d88(void *, s32);
void func_0200a060(void *, s32, s32);
void func_02088ac0(void *, const char *, s32, s32);
void func_02088c68(void *);
void func_020bef74(void);
void func_02005f34(void *, s32);

extern System data_020fda08;
extern u8 data_020fd8fc[];
extern Pad data_020ff97c;
extern Window data_020ff87c;
extern u8 data_021046b8[];
extern u8 data_0210bc08[];
extern u8 data_020fe578[];
extern const char *data_020ede14[];
extern const char data_020edee4[];
extern u8 data_020fddd4[];
extern Archive data_02100998;
extern s16 data_0211018c[];
extern u8 data_020fdc60[];
extern const char data_020edf5c[];
extern u8 data_020fd994[];

void func_02031944(Chapter *self) {
    switch (self->state) {
        case 0:
            func_020067c4(&data_020fda08);
            func_020340c0(self);
            func_02033444(self);
            func_0209b130(data_020fd8fc);
            func_02028240(self->script, 0xFFFE);
            func_02028360(self->script, 10, 0);
            func_0202847c(self->script, 0, self->unk_0C, self->unk_44, self->unk_32);
            self->scene = 0x7D;
            self->state = 16;
            break;
        case 1:
            func_020067c4(&data_020fda08);
            func_020340c0(self);
            func_02033444(self);
            func_0209b130(data_020fd8fc);
            func_02028240(self->script, 0xFFFE);
            func_020284c8(self->script, 16, self->unk_0C, self->unk_44, self->unk_34);
            func_02028360(self->script, 16, 0);
            self->scene = 0x7D;
            self->state = 16;
            break;
        case 2:
            func_020067c4(&data_020fda08);
            func_020340c0(self);
            func_02033444(self);
            func_0209b130(data_020fd8fc);
            func_02028240(self->script, 0xFFFE);
            func_02028360(self->script, 10, 0);
            func_0202847c(self->script, 0, self->unk_0C, self->unk_44, -1);
            self->scene = 0x7D;
            self->state = 3;
            break;
        case 3:
            data_020ff97c.unk_7A = 0;
            data_020ff97c.unk_7C = 0;
            if (func_020340d0(self) == 0) {
                if (self->unk_08 != 0) {
                    self->result = 3;
                    self->state  = 3;
                } else if (self->result != 1) {
                    func_020067c4(&data_020fda08);
                    func_0204fe58(&data_020ff87c, 0, -16, 10);
                    if (func_02097350(data_021046b8) != 0) {
                        func_02081894(data_0210bc08, -16.0f, 10, 0.0f, 0);
                    } else {
                        func_02081894(data_0210bc08, -16.0f, 10, 0.0f, 0);
                    }
                    self->state = 4;
                    func_020335ec(self, self->unk_44);
                    self->fade          = 0.03f;
                    self->model->fading = 1;
                    self->model->fade   = self->fade;
                }
            } else if (self->unk_3F5 != 0) {
                self->result  = 2;
                self->state   = 17;
                self->unk_3F5 = 0;
            }
            break;
        case 4:
            self->fade += 0.04;
            if (self->fade >= 0.8) {
                self->fade = 0.8f;
            }
            self->model->fade = self->fade;
            if (func_02050474(&data_020ff87c, 0) != 0) {
                s32 i;

                func_020c30dc();
                for (i = 0; i < 2; i++) {
                    func_02083c54(data_020fe578, 5, i + 0x80, 1, 1);
                    func_02083420(data_020fe578, 5, i + 0x80);
                }
                self->model->fading = 0;
                self->fade          = 0.0f;
                func_02033444(self);
                func_0209b130(data_020fd8fc);
                func_02038cb0(self->model);
                self->scene = 0x62;
                self->state = 18;
            }
            break;
        case 5:
            func_020067c4(&data_020fda08);
            func_020340c0(self);
            func_02033444(self);
            func_0209b130(data_020fd8fc);
            func_0209b964(self->unk_110, 0);
            self->scene = 0x63;
            self->state = 26;
            break;
        case 12:
            func_020067c4(&data_020fda08);
            self->result = 1;
            self->state  = 2;
            func_02033444(self);
            func_0209b130(data_020fd8fc);
            self->unk_24 = 0;
            func_02033278(self, 1);
            break;
        case 13:
            func_020067c4(&data_020fda08);
            data_020ff97c.unk_7A = 0;
            data_020ff97c.unk_7C = 0;
            func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 10, 0);
            self->state = 14;
            break;
        case 14:
            if (func_02081550(data_0210bc08, 0) != 0 && func_02081550(data_0210bc08, 1) != 0) {
                self->unk_3F0 = func_02038990(self->model->unk_348);
                self->unk_3EC = 1;
                func_020812f0(data_0210bc08, 1, 0x3F, 2, 0.0f, 10, 0);
                func_02033444(self);
                func_0209b130(data_020fd8fc);
                func_0209ad60(data_020fd8fc);
                func_020333fc(self);
                func_02033a7c(self);
                self->scene  = 0x79;
                self->state  = 33;
                self->unk_20 = 1;
            }
            break;
        case 15:
            if (func_02085ce4(data_020fe578) != 0) {
                func_02028240(self->script, 0xFFFE);
                func_020284e8(self->script, self->unk_34);
                func_02028360(self->script, 16, 0);
                self->scene = 0x7D;
                self->state = 16;
            }
            break;
        case 16:
            func_020067d8(&data_020fda08);
            data_020ff97c.unk_7A = 0;
            data_020ff97c.unk_7C = 0;
            func_020860c0(data_020fe578, 1);
            func_0204d77c(&data_020ff87c, 0, 4);
            func_0204d77c(&data_020ff87c, 1, 4);
            if (func_020340d0(self) == 0) {
                if (data_020ff87c.unk_448 != 0) {
                    s16 isLow;

                    self->unk_24 = 0;
                    func_02033278(self, 1);
                    func_0203409c(self);
                    func_02031144(self, 1);
                    isLow = func_02097350(data_021046b8) != 0 ? 1 : 0;
                    if (isLow == 0) {
                        func_02081894(data_0210bc08, 0.0f, 10, -16.0f, 1);
                    } else {
                        func_020819a0(data_0210bc08, 0.0f, 10, -16.0f, 1);
                    }
                } else {
                    self->result = 3;
                    self->state  = 3;
                }
            } else if (self->unk_3F5 != 0) {
                self->result  = 2;
                self->state   = 17;
                self->unk_3F5 = 0;
            }
            break;
        case 17:
            if (func_0204d670(&data_020ff87c, 1) != 0) {
                self->result = 2;
                self->state  = 25;
                func_02081894(data_0210bc08, 0.0f, 10, -16.0f, 0);
                func_020819a0(data_0210bc08, 0.0f, 10, -16.0f, 0);
            }
            break;
        case 18:
            if (self->unk_3F6 == 0) {
                char name[0x100];
                s32 i;
                s16 count;
                s16 j;
                s32 empty;

                if (func_02006838(&data_020fda08) != 0) {
                    return;
                }
                for (i = 0; i < 2; i++) {
                    func_020d0218(name, data_020edee4, data_020ede14[i]);
                    func_02082df0(data_020fe578, 5, i + 0x80, name, 0, 0, 0);
                    func_02083534(data_020fe578, 5, i + 0x80, &self->works[i], -1, -1);
                }
                func_02038c5c(self->model, 1);
                self->unk_24 = 0;
                count        = func_02097268(data_021046b8);
                for (j = 0, empty = 1; j < count; j++) {
                    if (*func_02097278(data_021046b8, j) == 1) {
                        empty = 0;
                        break;
                    }
                }
                self->unk_08 = empty == 0 ? 1 : 0;
                func_02033278(self, empty);
                func_0209b96c(self->unk_110);
                func_0209b964(self->unk_110, 0);
                func_020b3c1c(data_020fddd4);
                self->result = 2;
                self->state  = 19;
            } else {
                self->result = 3;
                self->state  = 3;
            }
            break;
        case 19:
            if (data_020fda08.busy == 0) {
                func_02007d34(&data_020fda08, self);
                self->state = 20;
            }
            break;
        case 20:
            if (self->unk_3F4 != 0) {
                func_02007d34(&data_020fda08, self);
                self->unk_3F4 = 0;
            }
            break;
        case 21:
            if (func_020340d0(self) == 0) {
                if (self->unk_32 >= 0) {
                    self->unk_30 = -1;
                    self->state  = 0;
                } else {
                    self->result = 2;
                    self->state  = 22;
                }
                func_02085cac(data_020fe578);
            } else {
                func_020067d8(&data_020fda08);
            }
            break;
        case 22:
            if (data_020fda08.busy == 0) {
                func_02007d34(&data_020fda08, self);
                self->state = 23;
            }
            break;
        case 24:
            if (func_02085ce4(data_020fe578) != 0) {
                self->state = 25;
                func_0204fe58(&data_020ff87c, 0, 0, 10);
                func_0209b964(self->unk_110, 1);
                func_0203409c(self);
                func_0209b130(data_020fd8fc);
                func_020b38fc(data_020fddd4);
                func_020335ec(self, self->unk_44);
                self->fade          = 0.4f;
                self->model->fading = 1;
                self->model->fade   = self->fade;
            }
            break;
        case 25:
            self->fade -= 0.05;
            if (self->fade < 0.0) {
                self->fade = 0.0f;
            }
            self->model->fade = self->fade;
            if (func_02050474(&data_020ff87c, 0) != 0) {
                self->model->fading = 0;
                self->fade          = 0.0f;
                func_020067d8(&data_020fda08);
                self->result = 1;
                self->state  = 2;
            }
            break;
        case 26: {
            s32 found         = 0;
            MovieTable *table = data_02100998.movies;

            if (table != 0) {
                MovieEntry *entry = table->entries;
                s32 i;

                for (i = 0; i < table->count; i++, entry++) {
                    if (self->unk_34 == entry->place) {
                        s16 day;

                        self->movie = entry->movie;
                        self->entry = i;
                        day         = data_0211018c[0];
                        if (entry->item != 0 && func_020979f4(data_0211018c, entry->item) != 0) {
                            found = 1;
                        } else if (entry->item == 0) {
                            if (entry->place == 8 && func_020977cc(data_0211018c, 0x1A) != 0) {
                                found = 0;
                            } else if ((entry->place == 13 || entry->place == 0x3F) && day >= 2) {
                                found = 0;
                            } else {
                                found = 1;
                            }
                        } else {
                            found = 0;
                        }
                    }
                }
            }
            if (self->movie > 0 && found != 0) {
                func_020067d8(&data_020fda08);
                func_02031144(self, 1);
                self->state = 6;
            } else if (self->unk_34 == 0x22 || self->unk_34 == 0x23 || self->unk_34 == 0x24 || self->unk_34 == 0x26) {
                self->state = 15;
                func_020067c4(&data_020fda08);
                func_02031144(self, 1);
                func_0204fe58(&data_020ff87c, 0, 0, 10);
                func_0204fe58(&data_020ff87c, 1, 0, 10);
                func_02086060(data_020fe578);
                func_020860c0(data_020fe578, 0);
                func_02085cac(data_020fe578);
            } else {
                func_020067d8(&data_020fda08);
                func_0209b38c(self->unk_110, 0);
                self->state = 27;
                func_02031144(self, 1);
            }
            break;
        }
        case 6:
            if (func_02007904(&data_020fda08) == 0) {
                if (self->movie != 11) {
                    func_0204fe58(&data_020ff87c, 0, 0, 30);
                    func_0204fe58(&data_020ff87c, 1, 0, 30);
                    self->state = 7;
                } else {
                    func_020812f0(data_0210bc08, 0, 0xFFFF, 2, 0.0f, 20, 0);
                    func_020812f0(data_0210bc08, 1, 0x3F, 2, 0.0f, 20, 0);
                    self->state = 10;
                }
                func_02009d88(data_020fdc60, 10);
            }
            break;
        case 7:
            if (func_02050474(&data_020ff87c, 0) != 0 && func_02050474(&data_020ff87c, 1) != 0 &&
                func_02007904(&data_020fda08) == 0) {
                func_02006808(&data_020fda08);
                func_02097348(data_021046b8, 1);
                self->unk_4F0 = 1;
                self->unk_4F2 = 0;
                func_0204c668(&data_020ff87c);
                func_02088ac0(self->unk_448, data_020edf5c, 20, 1);
                self->state = 8;
            }
            break;
        case 8:
            if (self->unk_4F2 == 6) {
                func_0200a060(data_020fdc60, 0, 5);
                self->state = 9;
                func_0200681c(&data_020fda08);
                self->frame   = 0.0f;
                self->unk_4F4 = 1;
            } else if (data_020fda08.busy == 0) {
                func_02007d34(&data_020fda08, self);
            }
            break;
        case 9:
            if (self->frame / 4.0f >= 15.0f) {
                func_020812f0(data_0210bc08, 0, 0xFFFF, 2, 0.0f, 20, 0);
                func_020812f0(data_0210bc08, 1, 0x3F, 2, 0.0f, 20, 0);
                self->state = 10;
            }
            break;
        case 10:
            if (func_02081550(data_0210bc08, 0) != 0) {
                func_020067d8(&data_020fda08);
                func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 1, 0);
                self->state = 11;
                func_020bef74();
                *(volatile u32 *) 0x04000540 = 0;
            }
            break;
        case 11:
            func_02097348(data_021046b8, 0);
            self->unk_4F0 = 0;
            self->unk_4F4 = 0;
            func_02088c68(self->unk_448);
            func_0204c62c(&data_020ff87c);
            func_02007a5c(&data_020fda08, 0);
            func_020812f0(data_0210bc08, 0, 0xFFFF, 3, -16.0f, 1, 0);
            self->scene   = self->movie + 0x17;
            self->movie   = 0;
            self->unk_34  = -1;
            self->state   = 30;
            self->unk_3F0 = func_02038990(self->model->unk_348);
            self->unk_3EC = 1;
            func_02033444(self);
            func_0209b130(data_020fd8fc);
            func_0209ad60(data_020fd8fc);
            func_020333fc(self);
            func_02033a7c(self);
            func_020bef74();
            *(volatile u32 *) 0x04000540 = 0;
            self->unk_20                 = 1;
            break;
        case 27:
            if (func_0209b3e4(self->unk_110) != 0) {
                func_0209b964(self->unk_110, 0);
                func_02086060(data_020fe578);
                func_020860c0(data_020fe578, 0);
                func_02085cac(data_020fe578);
                self->state = 28;
            }
            break;
        case 28:
            if (func_02085ce4(data_020fe578) != 0) {
                func_0204fe58(&data_020ff87c, 0, 0, 10);
                func_0204fe58(&data_020ff87c, 1, 0, 10);
                self->state = 29;
            }
            break;
        case 29:
            if (func_02050474(&data_020ff87c, 0) != 0 && func_02050474(&data_020ff87c, 1) != 0) {
                if (self->unk_34 < 0) {
                    self->unk_24 = 0;
                    func_0209b964(self->unk_110, 1);
                    func_0203409c(self);
                    func_02033278(self, 1);
                } else {
                    self->unk_24 = 1;
                    func_0209b964(self->unk_110, 1);
                    func_0203409c(self);
                    func_02033278(self, 1);
                }
            }
            break;
        case 30:
            self->unk_24 = 0;
            self->Unk_08(self->unk_28);
            func_02033444(self);
            func_0209b130(data_020fd8fc);
            func_0209ad60(data_020fd8fc);
            func_02005f34(data_020fd994, 3);
            func_02005f34(data_020fd994, 4);
            func_0204ca80(&data_020ff87c);
            func_02007944(&data_020fda08);
            func_0204fe58(&data_020ff87c, 0, 0, 1);
            func_0204fe58(&data_020ff87c, 1, 0, 1);
            func_0204cf7c(&data_020ff87c, 0);
            func_0204cf7c(&data_020ff87c, 1);
            func_02028240(self->script, 0xFFFE);
            func_0202830c(self->script, self->entry, self->unk_104);
            self->scene  = 0x7D;
            self->state  = 31;
            self->result = 2;
            break;
        case 31:
            func_020067d8(&data_020fda08);
            func_02033a7c(self);
            self->Unk_08(self->unk_28);
            func_020860c0(data_020fe578, 1);
            func_0204d77c(&data_020ff87c, 0, 4);
            func_0204d77c(&data_020ff87c, 1, 4);
            break;
        case 33:
            func_020067d8(&data_020fda08);
            self->Unk_08(self->unk_28);
            break;
        case 23:
        case 32:
        case 34:
            break;
    }
}
}
