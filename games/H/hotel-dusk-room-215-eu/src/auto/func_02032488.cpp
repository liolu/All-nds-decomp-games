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
void func_02006858(System *);
void func_0200686c(System *);
void func_0200689c(System *);
void func_020068b0(System *);
s32 func_020068cc(System *);
s32 func_02007998(System *);
void func_020079d8(System *);
void func_02007af0(System *, s32);
void func_02007dc8(System *, Listener *);
void func_02034c04(Chapter *);
void func_02033f88(Chapter *);
void func_02034be0(Chapter *);
void func_02033f40(Chapter *);
void func_020345c0(Chapter *);
s32 func_02034c14(Chapter *);
void func_02033dbc(Chapter *, s32);
void func_02031c88(Chapter *, s32);
void func_02034130(Chapter *, s16);
void func_0209cc74(void *);
void func_0209c8a4(void *);
void func_020292dc(Script *, u16);
void func_020293fc(Script *, s32, s32);
void func_02029518(Script *, s32, u16, u16, s32);
void func_02029564(Script *, s32, u16, u16, s32);
void func_02029584(Script *, s16);
void func_020293a8(Script *, s16, s16);
void func_02050b04(Window *, s32, s32, s32);
s32 func_02051120(Window *, s32);
void func_0204e3e4(Window *, s32, s32);
s32 func_0204e2d8(Window *, s32);
void func_0204d2d0(Window *);
void func_0204d294(Window *);
void func_0204d6e8(Window *);
void func_0204dbe4(Window *, s32);
s32 func_02098d00(void *);
void func_02098cf8(void *, s32);
s16 func_02098c18(void *);
s8 *func_02098c28(void *, s16);
void func_020830a8(void *, f32, s32, f32, s32);
void func_020831b4(void *, f32, s32, f32, s32);
s32 func_02082d64(void *, s32);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
void func_020c5208(void);
void func_02085468(void *, s32, s16, s32, s32);
void func_02084c34(void *, s32, s16);
void func_02084604(void *, s32, s16, char *, s32, s32, s32);
void func_02084d48(void *, s32, s16, Work *, s32, s32);
s32 func_020874f8(void *);
void func_020874c0(void *);
void func_02087874(void *);
void func_020878d4(void *, s32);
void func_020397f8(Model *);
void func_020397a4(Model *, s32);
s32 func_020394d8(void *);
void func_0209d4a8(void *, s32);
void func_0209d4b0(void *);
void func_0209ced0(void *, s32);
s32 func_0209cf28(void *);
s32 func_020d23c0(char *, const char *, ...);
void func_020b5bf8(void *);
void func_020b58d8(void *);
s32 func_020994f4(void *, u8);
s32 func_020992cc(void *, s32);
void func_02009e1c(void *, s32);
void func_0200a0f4(void *, s32, s32);
void func_0208a2d4(void *, const char *, s32, s32);
void func_0208a47c(void *);
void func_020c1018(void);
void func_02005fc8(void *, s32);

extern System data_02100ee8;
extern u8 data_02100ddc[];
extern Pad data_02102e5c;
extern Window data_02102d5c;
extern u8 data_02107b98[];
extern u8 data_0210f110[];
extern u8 data_02101a58[];
extern const char *data_020f03a8[];
extern const char data_020f0478[];
extern u8 data_021012b4[];
extern Archive data_02103e78;
extern s16 data_02113694[];
extern u8 data_02101140[];
extern const char data_020f04f0[];
extern u8 data_02100e74[];

void func_02032488(Chapter *self) {
    switch (self->state) {
        case 0:
            func_02006858(&data_02100ee8);
            func_02034c04(self);
            func_02033f88(self);
            func_0209cc74(data_02100ddc);
            func_020292dc(self->script, 0xFFFE);
            func_020293fc(self->script, 10, 0);
            func_02029518(self->script, 0, self->unk_0C, self->unk_44, self->unk_32);
            self->scene = 0x7D;
            self->state = 16;
            break;
        case 1:
            func_02006858(&data_02100ee8);
            func_02034c04(self);
            func_02033f88(self);
            func_0209cc74(data_02100ddc);
            func_020292dc(self->script, 0xFFFE);
            func_02029564(self->script, 16, self->unk_0C, self->unk_44, self->unk_34);
            func_020293fc(self->script, 16, 0);
            self->scene = 0x7D;
            self->state = 16;
            break;
        case 2:
            func_02006858(&data_02100ee8);
            func_02034c04(self);
            func_02033f88(self);
            func_0209cc74(data_02100ddc);
            func_020292dc(self->script, 0xFFFE);
            func_020293fc(self->script, 10, 0);
            func_02029518(self->script, 0, self->unk_0C, self->unk_44, -1);
            self->scene = 0x7D;
            self->state = 3;
            break;
        case 3:
            data_02102e5c.unk_7A = 0;
            data_02102e5c.unk_7C = 0;
            if (func_02034c14(self) == 0) {
                if (self->unk_08 != 0) {
                    self->result = 3;
                    self->state  = 3;
                } else if (self->result != 1) {
                    func_02006858(&data_02100ee8);
                    func_02050b04(&data_02102d5c, 0, -16, 10);
                    if (func_02098d00(data_02107b98) != 0) {
                        func_020830a8(data_0210f110, -16.0f, 10, 0.0f, 0);
                    } else {
                        func_020830a8(data_0210f110, -16.0f, 10, 0.0f, 0);
                    }
                    self->state = 4;
                    func_02034130(self, self->unk_44);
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
            if (func_02051120(&data_02102d5c, 0) != 0) {
                s32 i;

                func_020c5208();
                for (i = 0; i < 2; i++) {
                    func_02085468(data_02101a58, 5, i + 0x80, 1, 1);
                    func_02084c34(data_02101a58, 5, i + 0x80);
                }
                self->model->fading = 0;
                self->fade          = 0.0f;
                func_02033f88(self);
                func_0209cc74(data_02100ddc);
                func_020397f8(self->model);
                self->scene = 0x62;
                self->state = 18;
            }
            break;
        case 5:
            func_02006858(&data_02100ee8);
            func_02034c04(self);
            func_02033f88(self);
            func_0209cc74(data_02100ddc);
            func_0209d4a8(self->unk_110, 0);
            self->scene = 0x63;
            self->state = 26;
            break;
        case 12:
            func_02006858(&data_02100ee8);
            self->result = 1;
            self->state  = 2;
            func_02033f88(self);
            func_0209cc74(data_02100ddc);
            self->unk_24 = 0;
            func_02033dbc(self, 1);
            break;
        case 13:
            func_02006858(&data_02100ee8);
            data_02102e5c.unk_7A = 0;
            data_02102e5c.unk_7C = 0;
            func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 10, 0);
            self->state = 14;
            break;
        case 14:
            if (func_02082d64(data_0210f110, 0) != 0 && func_02082d64(data_0210f110, 1) != 0) {
                self->unk_3F0 = func_020394d8(self->model->unk_348);
                self->unk_3EC = 1;
                func_02082b04(data_0210f110, 1, 0x3F, 2, 0.0f, 10, 0);
                func_02033f88(self);
                func_0209cc74(data_02100ddc);
                func_0209c8a4(data_02100ddc);
                func_02033f40(self);
                func_020345c0(self);
                self->scene  = 0x79;
                self->state  = 33;
                self->unk_20 = 1;
            }
            break;
        case 15:
            if (func_020874f8(data_02101a58) != 0) {
                func_020292dc(self->script, 0xFFFE);
                func_02029584(self->script, self->unk_34);
                func_020293fc(self->script, 16, 0);
                self->scene = 0x7D;
                self->state = 16;
            }
            break;
        case 16:
            func_0200686c(&data_02100ee8);
            data_02102e5c.unk_7A = 0;
            data_02102e5c.unk_7C = 0;
            func_020878d4(data_02101a58, 1);
            func_0204e3e4(&data_02102d5c, 0, 4);
            func_0204e3e4(&data_02102d5c, 1, 4);
            if (func_02034c14(self) == 0) {
                if (data_02102d5c.unk_448 != 0) {
                    s16 isLow;

                    self->unk_24 = 0;
                    func_02033dbc(self, 1);
                    func_02034be0(self);
                    func_02031c88(self, 1);
                    isLow = func_02098d00(data_02107b98) != 0 ? 1 : 0;
                    if (isLow == 0) {
                        func_020830a8(data_0210f110, 0.0f, 10, -16.0f, 1);
                    } else {
                        func_020831b4(data_0210f110, 0.0f, 10, -16.0f, 1);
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
            if (func_0204e2d8(&data_02102d5c, 1) != 0) {
                self->result = 2;
                self->state  = 25;
                func_020830a8(data_0210f110, 0.0f, 10, -16.0f, 0);
                func_020831b4(data_0210f110, 0.0f, 10, -16.0f, 0);
            }
            break;
        case 18:
            if (self->unk_3F6 == 0) {
                char name[0x100];
                s32 i;
                s16 count;
                s16 j;
                s32 empty;

                if (func_020068cc(&data_02100ee8) != 0) {
                    return;
                }
                for (i = 0; i < 2; i++) {
                    func_020d23c0(name, data_020f0478, data_020f03a8[i]);
                    func_02084604(data_02101a58, 5, i + 0x80, name, 0, 0, 0);
                    func_02084d48(data_02101a58, 5, i + 0x80, &self->works[i], -1, -1);
                }
                func_020397a4(self->model, 1);
                self->unk_24 = 0;
                count        = func_02098c18(data_02107b98);
                for (j = 0, empty = 1; j < count; j++) {
                    if (*func_02098c28(data_02107b98, j) == 1) {
                        empty = 0;
                        break;
                    }
                }
                self->unk_08 = empty == 0 ? 1 : 0;
                func_02033dbc(self, empty);
                func_0209d4b0(self->unk_110);
                func_0209d4a8(self->unk_110, 0);
                func_020b5bf8(data_021012b4);
                self->result = 2;
                self->state  = 19;
            } else {
                self->result = 3;
                self->state  = 3;
            }
            break;
        case 19:
            if (data_02100ee8.busy == 0) {
                func_02007dc8(&data_02100ee8, self);
                self->state = 20;
            }
            break;
        case 20:
            if (self->unk_3F4 != 0) {
                func_02007dc8(&data_02100ee8, self);
                self->unk_3F4 = 0;
            }
            break;
        case 21:
            if (func_02034c14(self) == 0) {
                if (self->unk_32 >= 0) {
                    self->unk_30 = -1;
                    self->state  = 0;
                } else {
                    self->result = 2;
                    self->state  = 22;
                }
                func_020874c0(data_02101a58);
            } else {
                func_0200686c(&data_02100ee8);
            }
            break;
        case 22:
            if (data_02100ee8.busy == 0) {
                func_02007dc8(&data_02100ee8, self);
                self->state = 23;
            }
            break;
        case 24:
            if (func_020874f8(data_02101a58) != 0) {
                self->state = 25;
                func_02050b04(&data_02102d5c, 0, 0, 10);
                func_0209d4a8(self->unk_110, 1);
                func_02034be0(self);
                func_0209cc74(data_02100ddc);
                func_020b58d8(data_021012b4);
                func_02034130(self, self->unk_44);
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
            if (func_02051120(&data_02102d5c, 0) != 0) {
                self->model->fading = 0;
                self->fade          = 0.0f;
                func_0200686c(&data_02100ee8);
                self->result = 1;
                self->state  = 2;
            }
            break;
        case 26: {
            s32 found         = 0;
            MovieTable *table = data_02103e78.movies;

            if (table != 0) {
                MovieEntry *entry = table->entries;
                s32 i;

                for (i = 0; i < table->count; i++, entry++) {
                    if (self->unk_34 == entry->place) {
                        s16 day;

                        self->movie = entry->movie;
                        self->entry = i;
                        day         = data_02113694[0];
                        if (entry->item != 0 && func_020994f4(data_02113694, entry->item) != 0) {
                            found = 1;
                        } else if (entry->item == 0) {
                            if (entry->place == 8 && func_020992cc(data_02113694, 0x1A) != 0) {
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
                func_0200686c(&data_02100ee8);
                func_02031c88(self, 1);
                self->state = 6;
            } else if (self->unk_34 == 0x22 || self->unk_34 == 0x23 || self->unk_34 == 0x24 || self->unk_34 == 0x26) {
                self->state = 15;
                func_02006858(&data_02100ee8);
                func_02031c88(self, 1);
                func_02050b04(&data_02102d5c, 0, 0, 10);
                func_02050b04(&data_02102d5c, 1, 0, 10);
                func_02087874(data_02101a58);
                func_020878d4(data_02101a58, 0);
                func_020874c0(data_02101a58);
            } else {
                func_0200686c(&data_02100ee8);
                func_0209ced0(self->unk_110, 0);
                self->state = 27;
                func_02031c88(self, 1);
            }
            break;
        }
        case 6:
            if (func_02007998(&data_02100ee8) == 0) {
                if (self->movie != 11) {
                    func_02050b04(&data_02102d5c, 0, 0, 30);
                    func_02050b04(&data_02102d5c, 1, 0, 30);
                    self->state = 7;
                } else {
                    func_02082b04(data_0210f110, 0, 0xFFFF, 2, 0.0f, 20, 0);
                    func_02082b04(data_0210f110, 1, 0x3F, 2, 0.0f, 20, 0);
                    self->state = 10;
                }
                func_02009e1c(data_02101140, 10);
            }
            break;
        case 7:
            if (func_02051120(&data_02102d5c, 0) != 0 && func_02051120(&data_02102d5c, 1) != 0 &&
                func_02007998(&data_02100ee8) == 0) {
                func_0200689c(&data_02100ee8);
                func_02098cf8(data_02107b98, 1);
                self->unk_4F0 = 1;
                self->unk_4F2 = 0;
                func_0204d2d0(&data_02102d5c);
                func_0208a2d4(self->unk_448, data_020f04f0, 20, 1);
                self->state = 8;
            }
            break;
        case 8:
            if (self->unk_4F2 == 6) {
                func_0200a0f4(data_02101140, 0, 5);
                self->state = 9;
                func_020068b0(&data_02100ee8);
                self->frame   = 0.0f;
                self->unk_4F4 = 1;
            } else if (data_02100ee8.busy == 0) {
                func_02007dc8(&data_02100ee8, self);
            }
            break;
        case 9:
            if (self->frame / 4.0f >= 15.0f) {
                func_02082b04(data_0210f110, 0, 0xFFFF, 2, 0.0f, 20, 0);
                func_02082b04(data_0210f110, 1, 0x3F, 2, 0.0f, 20, 0);
                self->state = 10;
            }
            break;
        case 10:
            if (func_02082d64(data_0210f110, 0) != 0) {
                func_0200686c(&data_02100ee8);
                func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 1, 0);
                self->state = 11;
                func_020c1018();
                *(volatile u32 *) 0x04000540 = 0;
            }
            break;
        case 11:
            func_02098cf8(data_02107b98, 0);
            self->unk_4F0 = 0;
            self->unk_4F4 = 0;
            func_0208a47c(self->unk_448);
            func_0204d294(&data_02102d5c);
            func_02007af0(&data_02100ee8, 0);
            func_02082b04(data_0210f110, 0, 0xFFFF, 3, -16.0f, 1, 0);
            self->scene   = self->movie + 0x17;
            self->movie   = 0;
            self->unk_34  = -1;
            self->state   = 30;
            self->unk_3F0 = func_020394d8(self->model->unk_348);
            self->unk_3EC = 1;
            func_02033f88(self);
            func_0209cc74(data_02100ddc);
            func_0209c8a4(data_02100ddc);
            func_02033f40(self);
            func_020345c0(self);
            func_020c1018();
            *(volatile u32 *) 0x04000540 = 0;
            self->unk_20                 = 1;
            break;
        case 27:
            if (func_0209cf28(self->unk_110) != 0) {
                func_0209d4a8(self->unk_110, 0);
                func_02087874(data_02101a58);
                func_020878d4(data_02101a58, 0);
                func_020874c0(data_02101a58);
                self->state = 28;
            }
            break;
        case 28:
            if (func_020874f8(data_02101a58) != 0) {
                func_02050b04(&data_02102d5c, 0, 0, 10);
                func_02050b04(&data_02102d5c, 1, 0, 10);
                self->state = 29;
            }
            break;
        case 29:
            if (func_02051120(&data_02102d5c, 0) != 0 && func_02051120(&data_02102d5c, 1) != 0) {
                if (self->unk_34 < 0) {
                    self->unk_24 = 0;
                    func_0209d4a8(self->unk_110, 1);
                    func_02034be0(self);
                    func_02033dbc(self, 1);
                } else {
                    self->unk_24 = 1;
                    func_0209d4a8(self->unk_110, 1);
                    func_02034be0(self);
                    func_02033dbc(self, 1);
                }
            }
            break;
        case 30:
            self->unk_24 = 0;
            self->Unk_08(self->unk_28);
            func_02033f88(self);
            func_0209cc74(data_02100ddc);
            func_0209c8a4(data_02100ddc);
            func_02005fc8(data_02100e74, 3);
            func_02005fc8(data_02100e74, 4);
            func_0204d6e8(&data_02102d5c);
            func_020079d8(&data_02100ee8);
            func_02050b04(&data_02102d5c, 0, 0, 1);
            func_02050b04(&data_02102d5c, 1, 0, 1);
            func_0204dbe4(&data_02102d5c, 0);
            func_0204dbe4(&data_02102d5c, 1);
            func_020292dc(self->script, 0xFFFE);
            func_020293a8(self->script, self->entry, self->unk_104);
            self->scene  = 0x7D;
            self->state  = 31;
            self->result = 2;
            break;
        case 31:
            func_0200686c(&data_02100ee8);
            func_020345c0(self);
            self->Unk_08(self->unk_28);
            func_020878d4(data_02101a58, 1);
            func_0204e3e4(&data_02102d5c, 0, 4);
            func_0204e3e4(&data_02102d5c, 1, 4);
            break;
        case 33:
            func_0200686c(&data_02100ee8);
            self->Unk_08(self->unk_28);
            break;
        case 23:
        case 32:
        case 34:
            break;
    }
}
}
