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
void func_020067ac(System *);
void func_020067c0(System *);
void func_020067f0(System *);
void func_02006804(System *);
s32 func_02006820(System *);
s32 func_020078ec(System *);
void func_0200792c(System *);
void func_02007a44(System *, s32);
void func_02007d1c(System *, Listener *);
void func_020341c4(Chapter *);
void func_02033548(Chapter *);
void func_020341a0(Chapter *);
void func_02033500(Chapter *);
void func_02033b80(Chapter *);
s32 func_020341d4(Chapter *);
void func_0203337c(Chapter *, s32);
void func_02031248(Chapter *, s32);
void func_020336f0(Chapter *, s16);
void func_0209b138(void *);
void func_0209ad68(void *);
void func_02028320(Script *, u16);
void func_02028440(Script *, s32, s32);
void func_0202855c(Script *, s32, u16, u16, s32);
void func_020285a8(Script *, s32, u16, u16, s32);
void func_020285c8(Script *, s16);
void func_020283ec(Script *, s16, s16);
void func_020502d8(Window *, s32, s32, s32);
s32 func_020508f4(Window *, s32);
void func_0204dbfc(Window *, s32, s32);
s32 func_0204daf0(Window *, s32);
void func_0204cb18(Window *);
void func_0204cadc(Window *);
void func_0204cf1c(Window *);
void func_0204d418(Window *, s32);
s32 func_02097358(void *);
void func_02097350(void *, s32);
s16 func_02097270(void *);
s8 *func_02097280(void *, s16);
void func_02081ce4(void *, f32, s32, f32, s32);
void func_02081df0(void *, f32, s32, f32, s32);
s32 func_020819a0(void *, s32);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
void func_020c33c8(void);
void func_020840a4(void *, s32, s16, s32, s32);
void func_02083870(void *, s32, s16);
void func_02083240(void *, s32, s16, char *, s32, s32, s32);
void func_02083984(void *, s32, s16, Work *, s32, s32);
s32 func_02086134(void *);
void func_020860fc(void *);
void func_020864b0(void *);
void func_02086510(void *, s32);
void func_02038d98(Model *);
void func_02038d44(Model *, s32);
s32 func_02038a78(void *);
void func_0209b96c(void *, s32);
void func_0209b974(void *);
void func_0209b394(void *, s32);
s32 func_0209b3ec(void *);
s32 func_020d0504(char *, const char *, ...);
void func_020b3f48(void *);
void func_020b3c28(void *);
s32 func_020979fc(void *, u8);
s32 func_020977d4(void *, s32);
void func_02009d70(void *, s32);
void func_0200a048(void *, s32, s32);
void func_02088f10(void *, const char *, s32, s32);
void func_020890b8(void *);
void func_020bf260(void);
void func_02005f1c(void *, s32);

extern System data_020fdf08;
extern u8 data_020fddfc[];
extern Pad data_020ffe7c;
extern Window data_020ffd7c;
extern u8 data_02104738[];
extern u8 data_0210bc88[];
extern u8 data_020fea78[];
extern const char *data_020eded4[];
extern const char data_020edfa4[];
extern u8 data_020fe2d4[];
extern Archive data_02100e98;
extern s16 data_0211020c[];
extern u8 data_020fe160[];
extern const char data_020ee01c[];
extern u8 data_020fde94[];

void func_02031a48(Chapter *self) {
    switch (self->state) {
        case 0:
            func_020067ac(&data_020fdf08);
            func_020341c4(self);
            func_02033548(self);
            func_0209b138(data_020fddfc);
            func_02028320(self->script, 0xFFFE);
            func_02028440(self->script, 10, 0);
            func_0202855c(self->script, 0, self->unk_0C, self->unk_44, self->unk_32);
            self->scene = 0x7D;
            self->state = 16;
            break;
        case 1:
            func_020067ac(&data_020fdf08);
            func_020341c4(self);
            func_02033548(self);
            func_0209b138(data_020fddfc);
            func_02028320(self->script, 0xFFFE);
            func_020285a8(self->script, 16, self->unk_0C, self->unk_44, self->unk_34);
            func_02028440(self->script, 16, 0);
            self->scene = 0x7D;
            self->state = 16;
            break;
        case 2:
            func_020067ac(&data_020fdf08);
            func_020341c4(self);
            func_02033548(self);
            func_0209b138(data_020fddfc);
            func_02028320(self->script, 0xFFFE);
            func_02028440(self->script, 10, 0);
            func_0202855c(self->script, 0, self->unk_0C, self->unk_44, -1);
            self->scene = 0x7D;
            self->state = 3;
            break;
        case 3:
            data_020ffe7c.unk_7A = 0;
            data_020ffe7c.unk_7C = 0;
            if (func_020341d4(self) == 0) {
                if (self->unk_08 != 0) {
                    self->result = 3;
                    self->state  = 3;
                } else if (self->result != 1) {
                    func_020067ac(&data_020fdf08);
                    func_020502d8(&data_020ffd7c, 0, -16, 10);
                    if (func_02097358(data_02104738) != 0) {
                        func_02081ce4(data_0210bc88, -16.0f, 10, 0.0f, 0);
                    } else {
                        func_02081ce4(data_0210bc88, -16.0f, 10, 0.0f, 0);
                    }
                    self->state = 4;
                    func_020336f0(self, self->unk_44);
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
            if (func_020508f4(&data_020ffd7c, 0) != 0) {
                s32 i;

                func_020c33c8();
                for (i = 0; i < 2; i++) {
                    func_020840a4(data_020fea78, 5, i + 0x80, 1, 1);
                    func_02083870(data_020fea78, 5, i + 0x80);
                }
                self->model->fading = 0;
                self->fade          = 0.0f;
                func_02033548(self);
                func_0209b138(data_020fddfc);
                func_02038d98(self->model);
                self->scene = 0x62;
                self->state = 18;
            }
            break;
        case 5:
            func_020067ac(&data_020fdf08);
            func_020341c4(self);
            func_02033548(self);
            func_0209b138(data_020fddfc);
            func_0209b96c(self->unk_110, 0);
            self->scene = 0x63;
            self->state = 26;
            break;
        case 12:
            func_020067ac(&data_020fdf08);
            self->result = 1;
            self->state  = 2;
            func_02033548(self);
            func_0209b138(data_020fddfc);
            self->unk_24 = 0;
            func_0203337c(self, 1);
            break;
        case 13:
            func_020067ac(&data_020fdf08);
            data_020ffe7c.unk_7A = 0;
            data_020ffe7c.unk_7C = 0;
            func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 10, 0);
            self->state = 14;
            break;
        case 14:
            if (func_020819a0(data_0210bc88, 0) != 0 && func_020819a0(data_0210bc88, 1) != 0) {
                self->unk_3F0 = func_02038a78(self->model->unk_348);
                self->unk_3EC = 1;
                func_02081740(data_0210bc88, 1, 0x3F, 2, 0.0f, 10, 0);
                func_02033548(self);
                func_0209b138(data_020fddfc);
                func_0209ad68(data_020fddfc);
                func_02033500(self);
                func_02033b80(self);
                self->scene  = 0x79;
                self->state  = 33;
                self->unk_20 = 1;
            }
            break;
        case 15:
            if (func_02086134(data_020fea78) != 0) {
                func_02028320(self->script, 0xFFFE);
                func_020285c8(self->script, self->unk_34);
                func_02028440(self->script, 16, 0);
                self->scene = 0x7D;
                self->state = 16;
            }
            break;
        case 16:
            func_020067c0(&data_020fdf08);
            data_020ffe7c.unk_7A = 0;
            data_020ffe7c.unk_7C = 0;
            func_02086510(data_020fea78, 1);
            func_0204dbfc(&data_020ffd7c, 0, 4);
            func_0204dbfc(&data_020ffd7c, 1, 4);
            if (func_020341d4(self) == 0) {
                if (data_020ffd7c.unk_448 != 0) {
                    s16 isLow;

                    self->unk_24 = 0;
                    func_0203337c(self, 1);
                    func_020341a0(self);
                    func_02031248(self, 1);
                    isLow = func_02097358(data_02104738) != 0 ? 1 : 0;
                    if (isLow == 0) {
                        func_02081ce4(data_0210bc88, 0.0f, 10, -16.0f, 1);
                    } else {
                        func_02081df0(data_0210bc88, 0.0f, 10, -16.0f, 1);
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
            if (func_0204daf0(&data_020ffd7c, 1) != 0) {
                self->result = 2;
                self->state  = 25;
                func_02081ce4(data_0210bc88, 0.0f, 10, -16.0f, 0);
                func_02081df0(data_0210bc88, 0.0f, 10, -16.0f, 0);
            }
            break;
        case 18:
            if (self->unk_3F6 == 0) {
                char name[0x100];
                s32 i;
                s16 count;
                s16 j;
                s32 empty;

                if (func_02006820(&data_020fdf08) != 0) {
                    return;
                }
                for (i = 0; i < 2; i++) {
                    func_020d0504(name, data_020edfa4, data_020eded4[i]);
                    func_02083240(data_020fea78, 5, i + 0x80, name, 0, 0, 0);
                    func_02083984(data_020fea78, 5, i + 0x80, &self->works[i], -1, -1);
                }
                func_02038d44(self->model, 1);
                self->unk_24 = 0;
                count        = func_02097270(data_02104738);
                for (j = 0, empty = 1; j < count; j++) {
                    if (*func_02097280(data_02104738, j) == 1) {
                        empty = 0;
                        break;
                    }
                }
                self->unk_08 = empty == 0 ? 1 : 0;
                func_0203337c(self, empty);
                func_0209b974(self->unk_110);
                func_0209b96c(self->unk_110, 0);
                func_020b3f48(data_020fe2d4);
                self->result = 2;
                self->state  = 19;
            } else {
                self->result = 3;
                self->state  = 3;
            }
            break;
        case 19:
            if (data_020fdf08.busy == 0) {
                func_02007d1c(&data_020fdf08, self);
                self->state = 20;
            }
            break;
        case 20:
            if (self->unk_3F4 != 0) {
                func_02007d1c(&data_020fdf08, self);
                self->unk_3F4 = 0;
            }
            break;
        case 21:
            if (func_020341d4(self) == 0) {
                if (self->unk_32 >= 0) {
                    self->unk_30 = -1;
                    self->state  = 0;
                } else {
                    self->result = 2;
                    self->state  = 22;
                }
                func_020860fc(data_020fea78);
            } else {
                func_020067c0(&data_020fdf08);
            }
            break;
        case 22:
            if (data_020fdf08.busy == 0) {
                func_02007d1c(&data_020fdf08, self);
                self->state = 23;
            }
            break;
        case 24:
            if (func_02086134(data_020fea78) != 0) {
                self->state = 25;
                func_020502d8(&data_020ffd7c, 0, 0, 10);
                func_0209b96c(self->unk_110, 1);
                func_020341a0(self);
                func_0209b138(data_020fddfc);
                func_020b3c28(data_020fe2d4);
                func_020336f0(self, self->unk_44);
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
            if (func_020508f4(&data_020ffd7c, 0) != 0) {
                self->model->fading = 0;
                self->fade          = 0.0f;
                func_020067c0(&data_020fdf08);
                self->result = 1;
                self->state  = 2;
            }
            break;
        case 26: {
            s32 found         = 0;
            MovieTable *table = data_02100e98.movies;

            if (table != 0) {
                MovieEntry *entry = table->entries;
                s32 i;

                for (i = 0; i < table->count; i++, entry++) {
                    if (self->unk_34 == entry->place) {
                        s16 day;

                        self->movie = entry->movie;
                        self->entry = i;
                        day         = data_0211020c[0];
                        if (entry->item != 0 && func_020979fc(data_0211020c, entry->item) != 0) {
                            found = 1;
                        } else if (entry->item == 0) {
                            if (entry->place == 8 && func_020977d4(data_0211020c, 0x1A) != 0) {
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
                func_020067c0(&data_020fdf08);
                func_02031248(self, 1);
                self->state = 6;
            } else if (self->unk_34 == 0x22 || self->unk_34 == 0x23 || self->unk_34 == 0x24 || self->unk_34 == 0x26) {
                self->state = 15;
                func_020067ac(&data_020fdf08);
                func_02031248(self, 1);
                func_020502d8(&data_020ffd7c, 0, 0, 10);
                func_020502d8(&data_020ffd7c, 1, 0, 10);
                func_020864b0(data_020fea78);
                func_02086510(data_020fea78, 0);
                func_020860fc(data_020fea78);
            } else {
                func_020067c0(&data_020fdf08);
                func_0209b394(self->unk_110, 0);
                self->state = 27;
                func_02031248(self, 1);
            }
            break;
        }
        case 6:
            if (func_020078ec(&data_020fdf08) == 0) {
                if (self->movie != 11) {
                    func_020502d8(&data_020ffd7c, 0, 0, 30);
                    func_020502d8(&data_020ffd7c, 1, 0, 30);
                    self->state = 7;
                } else {
                    func_02081740(data_0210bc88, 0, 0xFFFF, 2, 0.0f, 20, 0);
                    func_02081740(data_0210bc88, 1, 0x3F, 2, 0.0f, 20, 0);
                    self->state = 10;
                }
                func_02009d70(data_020fe160, 10);
            }
            break;
        case 7:
            if (func_020508f4(&data_020ffd7c, 0) != 0 && func_020508f4(&data_020ffd7c, 1) != 0 &&
                func_020078ec(&data_020fdf08) == 0) {
                func_020067f0(&data_020fdf08);
                func_02097350(data_02104738, 1);
                self->unk_4F0 = 1;
                self->unk_4F2 = 0;
                func_0204cb18(&data_020ffd7c);
                func_02088f10(self->unk_448, data_020ee01c, 20, 1);
                self->state = 8;
            }
            break;
        case 8:
            if (self->unk_4F2 == 6) {
                func_0200a048(data_020fe160, 0, 5);
                self->state = 9;
                func_02006804(&data_020fdf08);
                self->frame   = 0.0f;
                self->unk_4F4 = 1;
            } else if (data_020fdf08.busy == 0) {
                func_02007d1c(&data_020fdf08, self);
            }
            break;
        case 9:
            if (self->frame / 4.0f >= 15.0f) {
                func_02081740(data_0210bc88, 0, 0xFFFF, 2, 0.0f, 20, 0);
                func_02081740(data_0210bc88, 1, 0x3F, 2, 0.0f, 20, 0);
                self->state = 10;
            }
            break;
        case 10:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                func_020067c0(&data_020fdf08);
                func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 1, 0);
                self->state = 11;
                func_020bf260();
                *(volatile u32 *) 0x04000540 = 0;
            }
            break;
        case 11:
            func_02097350(data_02104738, 0);
            self->unk_4F0 = 0;
            self->unk_4F4 = 0;
            func_020890b8(self->unk_448);
            func_0204cadc(&data_020ffd7c);
            func_02007a44(&data_020fdf08, 0);
            func_02081740(data_0210bc88, 0, 0xFFFF, 3, -16.0f, 1, 0);
            self->scene   = self->movie + 0x17;
            self->movie   = 0;
            self->unk_34  = -1;
            self->state   = 30;
            self->unk_3F0 = func_02038a78(self->model->unk_348);
            self->unk_3EC = 1;
            func_02033548(self);
            func_0209b138(data_020fddfc);
            func_0209ad68(data_020fddfc);
            func_02033500(self);
            func_02033b80(self);
            func_020bf260();
            *(volatile u32 *) 0x04000540 = 0;
            self->unk_20                 = 1;
            break;
        case 27:
            if (func_0209b3ec(self->unk_110) != 0) {
                func_0209b96c(self->unk_110, 0);
                func_020864b0(data_020fea78);
                func_02086510(data_020fea78, 0);
                func_020860fc(data_020fea78);
                self->state = 28;
            }
            break;
        case 28:
            if (func_02086134(data_020fea78) != 0) {
                func_020502d8(&data_020ffd7c, 0, 0, 10);
                func_020502d8(&data_020ffd7c, 1, 0, 10);
                self->state = 29;
            }
            break;
        case 29:
            if (func_020508f4(&data_020ffd7c, 0) != 0 && func_020508f4(&data_020ffd7c, 1) != 0) {
                if (self->unk_34 < 0) {
                    self->unk_24 = 0;
                    func_0209b96c(self->unk_110, 1);
                    func_020341a0(self);
                    func_0203337c(self, 1);
                } else {
                    self->unk_24 = 1;
                    func_0209b96c(self->unk_110, 1);
                    func_020341a0(self);
                    func_0203337c(self, 1);
                }
            }
            break;
        case 30:
            self->unk_24 = 0;
            self->Unk_08(self->unk_28);
            func_02033548(self);
            func_0209b138(data_020fddfc);
            func_0209ad68(data_020fddfc);
            func_02005f1c(data_020fde94, 3);
            func_02005f1c(data_020fde94, 4);
            func_0204cf1c(&data_020ffd7c);
            func_0200792c(&data_020fdf08);
            func_020502d8(&data_020ffd7c, 0, 0, 1);
            func_020502d8(&data_020ffd7c, 1, 0, 1);
            func_0204d418(&data_020ffd7c, 0);
            func_0204d418(&data_020ffd7c, 1);
            func_02028320(self->script, 0xFFFE);
            func_020283ec(self->script, self->entry, self->unk_104);
            self->scene  = 0x7D;
            self->state  = 31;
            self->result = 2;
            break;
        case 31:
            func_020067c0(&data_020fdf08);
            func_02033b80(self);
            self->Unk_08(self->unk_28);
            func_02086510(data_020fea78, 1);
            func_0204dbfc(&data_020ffd7c, 0, 4);
            func_0204dbfc(&data_020ffd7c, 1, 4);
            break;
        case 33:
            func_020067c0(&data_020fdf08);
            self->Unk_08(self->unk_28);
            break;
        case 23:
        case 32:
        case 34:
            break;
    }
}
}
