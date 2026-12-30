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
void func_0200679c(System *);
void func_020067b0(System *);
void func_020067e0(System *);
void func_020067f4(System *);
s32 func_02006810(System *);
s32 func_020078dc(System *);
void func_0200791c(System *);
void func_02007a34(System *, s32);
void func_02007d0c(System *, Listener *);
void func_020345d0(Chapter *);
void func_02033954(Chapter *);
void func_020345ac(Chapter *);
void func_0203390c(Chapter *);
void func_02033f8c(Chapter *);
s32 func_020345e0(Chapter *);
void func_02033788(Chapter *, s32);
void func_02031654(Chapter *, s32);
void func_02033afc(Chapter *, s16);
void func_0209cbdc(void *);
void func_0209c80c(void *);
void func_02028cb8(Script *, u16);
void func_02028dd8(Script *, s32, s32);
void func_02028ef4(Script *, s32, u16, u16, s32);
void func_02028f40(Script *, s32, u16, u16, s32);
void func_02028f60(Script *, s16);
void func_02028d84(Script *, s16, s16);
void func_020507a0(Window *, s32, s32, s32);
s32 func_02050dbc(Window *, s32);
void func_0204e078(Window *, s32, s32);
s32 func_0204df6c(Window *, s32);
void func_0204cf64(Window *);
void func_0204cf28(Window *);
void func_0204d37c(Window *);
void func_0204d878(Window *, s32);
s32 func_02098c64(void *);
void func_02098c5c(void *, s32);
s16 func_02098b7c(void *);
s8 *func_02098b8c(void *, s16);
void func_020825b4(void *, f32, s32, f32, s32);
void func_020826c0(void *, f32, s32, f32, s32);
s32 func_02082270(void *, s32);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
void func_020c2ec4(void);
void func_02084974(void *, s32, s16, s32, s32);
void func_02084140(void *, s32, s16);
void func_02083b10(void *, s32, s16, char *, s32, s32, s32);
void func_02084254(void *, s32, s16, Work *, s32, s32);
s32 func_02086a04(void *);
void func_020869cc(void *);
void func_02086d80(void *);
void func_02086de0(void *, s32);
void func_02039294(Model *);
void func_02039240(Model *, s32);
s32 func_02038f74(void *);
void func_0209d410(void *, s32);
void func_0209d418(void *);
void func_0209ce38(void *, s32);
s32 func_0209ce90(void *);
s32 func_020d066c(char *, const char *, ...);
void func_020b53a8(void *);
void func_020b5088(void *);
s32 func_02099458(void *, u8);
s32 func_02099230(void *, s32);
void func_02009d60(void *, s32);
void func_0200a038(void *, s32, s32);
void func_020897e0(void *, const char *, s32, s32);
void func_02089988(void *);
void func_020bff48(void);
void func_02005f0c(void *, s32);

extern System data_020fde48;
extern u8 data_020fdd3c[];
extern Pad data_020ffdc0;
extern Window data_020ffcc0;
extern u8 data_02104afc[];
extern u8 data_0210c074[];
extern u8 data_020fe9bc[];
extern const char *data_020ee56c[];
extern const char data_020ee5fc[];
extern u8 data_020fe218[];
extern Archive data_02100ddc;
extern s16 data_021105f8[];
extern u8 data_020fe0a0[];
extern const char data_020ee674[];
extern u8 data_020fddd4[];

void func_02031e54(Chapter *self) {
    switch (self->state) {
        case 0:
            func_0200679c(&data_020fde48);
            func_020345d0(self);
            func_02033954(self);
            func_0209cbdc(data_020fdd3c);
            func_02028cb8(self->script, 0xFFFE);
            func_02028dd8(self->script, 10, 0);
            func_02028ef4(self->script, 0, self->unk_0C, self->unk_44, self->unk_32);
            self->scene = 0x7D;
            self->state = 16;
            break;
        case 1:
            func_0200679c(&data_020fde48);
            func_020345d0(self);
            func_02033954(self);
            func_0209cbdc(data_020fdd3c);
            func_02028cb8(self->script, 0xFFFE);
            func_02028f40(self->script, 16, self->unk_0C, self->unk_44, self->unk_34);
            func_02028dd8(self->script, 16, 0);
            self->scene = 0x7D;
            self->state = 16;
            break;
        case 2:
            func_0200679c(&data_020fde48);
            func_020345d0(self);
            func_02033954(self);
            func_0209cbdc(data_020fdd3c);
            func_02028cb8(self->script, 0xFFFE);
            func_02028dd8(self->script, 10, 0);
            func_02028ef4(self->script, 0, self->unk_0C, self->unk_44, -1);
            self->scene = 0x7D;
            self->state = 3;
            break;
        case 3:
            data_020ffdc0.unk_7A = 0;
            data_020ffdc0.unk_7C = 0;
            if (func_020345e0(self) == 0) {
                if (self->unk_08 != 0) {
                    self->result = 3;
                    self->state  = 3;
                } else if (self->result != 1) {
                    func_0200679c(&data_020fde48);
                    func_020507a0(&data_020ffcc0, 0, -16, 10);
                    if (func_02098c64(data_02104afc) != 0) {
                        func_020825b4(data_0210c074, -16.0f, 10, 0.0f, 0);
                    } else {
                        func_020825b4(data_0210c074, -16.0f, 10, 0.0f, 0);
                    }
                    self->state = 4;
                    func_02033afc(self, self->unk_44);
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
            if (func_02050dbc(&data_020ffcc0, 0) != 0) {
                s32 i;

                func_020c2ec4();
                for (i = 0; i < 2; i++) {
                    func_02084974(data_020fe9bc, 5, i + 0x80, 1, 1);
                    func_02084140(data_020fe9bc, 5, i + 0x80);
                }
                self->model->fading = 0;
                self->fade          = 0.0f;
                func_02033954(self);
                func_0209cbdc(data_020fdd3c);
                func_02039294(self->model);
                self->scene = 0x62;
                self->state = 18;
            }
            break;
        case 5:
            func_0200679c(&data_020fde48);
            func_020345d0(self);
            func_02033954(self);
            func_0209cbdc(data_020fdd3c);
            func_0209d410(self->unk_110, 0);
            self->scene = 0x63;
            self->state = 26;
            break;
        case 12:
            func_0200679c(&data_020fde48);
            self->result = 1;
            self->state  = 2;
            func_02033954(self);
            func_0209cbdc(data_020fdd3c);
            self->unk_24 = 0;
            func_02033788(self, 1);
            break;
        case 13:
            func_0200679c(&data_020fde48);
            data_020ffdc0.unk_7A = 0;
            data_020ffdc0.unk_7C = 0;
            func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 10, 0);
            self->state = 14;
            break;
        case 14:
            if (func_02082270(data_0210c074, 0) != 0 && func_02082270(data_0210c074, 1) != 0) {
                self->unk_3F0 = func_02038f74(self->model->unk_348);
                self->unk_3EC = 1;
                func_02082010(data_0210c074, 1, 0x3F, 2, 0.0f, 10, 0);
                func_02033954(self);
                func_0209cbdc(data_020fdd3c);
                func_0209c80c(data_020fdd3c);
                func_0203390c(self);
                func_02033f8c(self);
                self->scene  = 0x79;
                self->state  = 33;
                self->unk_20 = 1;
            }
            break;
        case 15:
            if (func_02086a04(data_020fe9bc) != 0) {
                func_02028cb8(self->script, 0xFFFE);
                func_02028f60(self->script, self->unk_34);
                func_02028dd8(self->script, 16, 0);
                self->scene = 0x7D;
                self->state = 16;
            }
            break;
        case 16:
            func_020067b0(&data_020fde48);
            data_020ffdc0.unk_7A = 0;
            data_020ffdc0.unk_7C = 0;
            func_02086de0(data_020fe9bc, 1);
            func_0204e078(&data_020ffcc0, 0, 4);
            func_0204e078(&data_020ffcc0, 1, 4);
            if (func_020345e0(self) == 0) {
                if (data_020ffcc0.unk_448 != 0) {
                    s16 isLow;

                    self->unk_24 = 0;
                    func_02033788(self, 1);
                    func_020345ac(self);
                    func_02031654(self, 1);
                    isLow = func_02098c64(data_02104afc) != 0 ? 1 : 0;
                    if (isLow == 0) {
                        func_020825b4(data_0210c074, 0.0f, 10, -16.0f, 1);
                    } else {
                        func_020826c0(data_0210c074, 0.0f, 10, -16.0f, 1);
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
            if (func_0204df6c(&data_020ffcc0, 1) != 0) {
                self->result = 2;
                self->state  = 25;
                func_020825b4(data_0210c074, 0.0f, 10, -16.0f, 0);
                func_020826c0(data_0210c074, 0.0f, 10, -16.0f, 0);
            }
            break;
        case 18:
            if (self->unk_3F6 == 0) {
                char name[0x100];
                s32 i;
                s16 count;
                s16 j;
                s32 empty;

                if (func_02006810(&data_020fde48) != 0) {
                    return;
                }
                for (i = 0; i < 2; i++) {
                    func_020d066c(name, data_020ee5fc, data_020ee56c[i]);
                    func_02083b10(data_020fe9bc, 5, i + 0x80, name, 0, 0, 0);
                    func_02084254(data_020fe9bc, 5, i + 0x80, &self->works[i], -1, -1);
                }
                func_02039240(self->model, 1);
                self->unk_24 = 0;
                count        = func_02098b7c(data_02104afc);
                for (j = 0, empty = 1; j < count; j++) {
                    if (*func_02098b8c(data_02104afc, j) == 1) {
                        empty = 0;
                        break;
                    }
                }
                self->unk_08 = empty == 0 ? 1 : 0;
                func_02033788(self, empty);
                func_0209d418(self->unk_110);
                func_0209d410(self->unk_110, 0);
                func_020b53a8(data_020fe218);
                self->result = 2;
                self->state  = 19;
            } else {
                self->result = 3;
                self->state  = 3;
            }
            break;
        case 19:
            if (data_020fde48.busy == 0) {
                func_02007d0c(&data_020fde48, self);
                self->state = 20;
            }
            break;
        case 20:
            if (self->unk_3F4 != 0) {
                func_02007d0c(&data_020fde48, self);
                self->unk_3F4 = 0;
            }
            break;
        case 21:
            if (func_020345e0(self) == 0) {
                if (self->unk_32 >= 0) {
                    self->unk_30 = -1;
                    self->state  = 0;
                } else {
                    self->result = 2;
                    self->state  = 22;
                }
                func_020869cc(data_020fe9bc);
            } else {
                func_020067b0(&data_020fde48);
            }
            break;
        case 22:
            if (data_020fde48.busy == 0) {
                func_02007d0c(&data_020fde48, self);
                self->state = 23;
            }
            break;
        case 24:
            if (func_02086a04(data_020fe9bc) != 0) {
                self->state = 25;
                func_020507a0(&data_020ffcc0, 0, 0, 10);
                func_0209d410(self->unk_110, 1);
                func_020345ac(self);
                func_0209cbdc(data_020fdd3c);
                func_020b5088(data_020fe218);
                func_02033afc(self, self->unk_44);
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
            if (func_02050dbc(&data_020ffcc0, 0) != 0) {
                self->model->fading = 0;
                self->fade          = 0.0f;
                func_020067b0(&data_020fde48);
                self->result = 1;
                self->state  = 2;
            }
            break;
        case 26: {
            s32 found         = 0;
            MovieTable *table = data_02100ddc.movies;

            if (table != 0) {
                MovieEntry *entry = table->entries;
                s32 i;

                for (i = 0; i < table->count; i++, entry++) {
                    if (self->unk_34 == entry->place) {
                        s16 day;

                        self->movie = entry->movie;
                        self->entry = i;
                        day         = data_021105f8[0];
                        if (entry->item != 0 && func_02099458(data_021105f8, entry->item) != 0) {
                            found = 1;
                        } else if (entry->item == 0) {
                            if (entry->place == 8 && func_02099230(data_021105f8, 0x1A) != 0) {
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
                func_020067b0(&data_020fde48);
                func_02031654(self, 1);
                self->state = 6;
            } else if (self->unk_34 == 0x22 || self->unk_34 == 0x23 || self->unk_34 == 0x24 || self->unk_34 == 0x26) {
                self->state = 15;
                func_0200679c(&data_020fde48);
                func_02031654(self, 1);
                func_020507a0(&data_020ffcc0, 0, 0, 10);
                func_020507a0(&data_020ffcc0, 1, 0, 10);
                func_02086d80(data_020fe9bc);
                func_02086de0(data_020fe9bc, 0);
                func_020869cc(data_020fe9bc);
            } else {
                func_020067b0(&data_020fde48);
                func_0209ce38(self->unk_110, 0);
                self->state = 27;
                func_02031654(self, 1);
            }
            break;
        }
        case 6:
            if (func_020078dc(&data_020fde48) == 0) {
                if (self->movie != 11) {
                    func_020507a0(&data_020ffcc0, 0, 0, 30);
                    func_020507a0(&data_020ffcc0, 1, 0, 30);
                    self->state = 7;
                } else {
                    func_02082010(data_0210c074, 0, 0xFFFF, 2, 0.0f, 20, 0);
                    func_02082010(data_0210c074, 1, 0x3F, 2, 0.0f, 20, 0);
                    self->state = 10;
                }
                func_02009d60(data_020fe0a0, 10);
            }
            break;
        case 7:
            if (func_02050dbc(&data_020ffcc0, 0) != 0 && func_02050dbc(&data_020ffcc0, 1) != 0 &&
                func_020078dc(&data_020fde48) == 0) {
                func_020067e0(&data_020fde48);
                func_02098c5c(data_02104afc, 1);
                self->unk_4F0 = 1;
                self->unk_4F2 = 0;
                func_0204cf64(&data_020ffcc0);
                func_020897e0(self->unk_448, data_020ee674, 20, 1);
                self->state = 8;
            }
            break;
        case 8:
            if (self->unk_4F2 == 6) {
                func_0200a038(data_020fe0a0, 0, 5);
                self->state = 9;
                func_020067f4(&data_020fde48);
                self->frame   = 0.0f;
                self->unk_4F4 = 1;
            } else if (data_020fde48.busy == 0) {
                func_02007d0c(&data_020fde48, self);
            }
            break;
        case 9:
            if (self->frame / 4.0f >= 15.0f) {
                func_02082010(data_0210c074, 0, 0xFFFF, 2, 0.0f, 20, 0);
                func_02082010(data_0210c074, 1, 0x3F, 2, 0.0f, 20, 0);
                self->state = 10;
            }
            break;
        case 10:
            if (func_02082270(data_0210c074, 0) != 0) {
                func_020067b0(&data_020fde48);
                func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 1, 0);
                self->state = 11;
                func_020bff48();
                *(volatile u32 *) 0x04000540 = 0;
            }
            break;
        case 11:
            func_02098c5c(data_02104afc, 0);
            self->unk_4F0 = 0;
            self->unk_4F4 = 0;
            func_02089988(self->unk_448);
            func_0204cf28(&data_020ffcc0);
            func_02007a34(&data_020fde48, 0);
            func_02082010(data_0210c074, 0, 0xFFFF, 3, -16.0f, 1, 0);
            self->scene   = self->movie + 0x17;
            self->movie   = 0;
            self->unk_34  = -1;
            self->state   = 30;
            self->unk_3F0 = func_02038f74(self->model->unk_348);
            self->unk_3EC = 1;
            func_02033954(self);
            func_0209cbdc(data_020fdd3c);
            func_0209c80c(data_020fdd3c);
            func_0203390c(self);
            func_02033f8c(self);
            func_020bff48();
            *(volatile u32 *) 0x04000540 = 0;
            self->unk_20                 = 1;
            break;
        case 27:
            if (func_0209ce90(self->unk_110) != 0) {
                func_0209d410(self->unk_110, 0);
                func_02086d80(data_020fe9bc);
                func_02086de0(data_020fe9bc, 0);
                func_020869cc(data_020fe9bc);
                self->state = 28;
            }
            break;
        case 28:
            if (func_02086a04(data_020fe9bc) != 0) {
                func_020507a0(&data_020ffcc0, 0, 0, 10);
                func_020507a0(&data_020ffcc0, 1, 0, 10);
                self->state = 29;
            }
            break;
        case 29:
            if (func_02050dbc(&data_020ffcc0, 0) != 0 && func_02050dbc(&data_020ffcc0, 1) != 0) {
                if (self->unk_34 < 0) {
                    self->unk_24 = 0;
                    func_0209d410(self->unk_110, 1);
                    func_020345ac(self);
                    func_02033788(self, 1);
                } else {
                    self->unk_24 = 1;
                    func_0209d410(self->unk_110, 1);
                    func_020345ac(self);
                    func_02033788(self, 1);
                }
            }
            break;
        case 30:
            self->unk_24 = 0;
            self->Unk_08(self->unk_28);
            func_02033954(self);
            func_0209cbdc(data_020fdd3c);
            func_0209c80c(data_020fdd3c);
            func_02005f0c(data_020fddd4, 3);
            func_02005f0c(data_020fddd4, 4);
            func_0204d37c(&data_020ffcc0);
            func_0200791c(&data_020fde48);
            func_020507a0(&data_020ffcc0, 0, 0, 1);
            func_020507a0(&data_020ffcc0, 1, 0, 1);
            func_0204d878(&data_020ffcc0, 0);
            func_0204d878(&data_020ffcc0, 1);
            func_02028cb8(self->script, 0xFFFE);
            func_02028d84(self->script, self->entry, self->unk_104);
            self->scene  = 0x7D;
            self->state  = 31;
            self->result = 2;
            break;
        case 31:
            func_020067b0(&data_020fde48);
            func_02033f8c(self);
            self->Unk_08(self->unk_28);
            func_02086de0(data_020fe9bc, 1);
            func_0204e078(&data_020ffcc0, 0, 4);
            func_0204e078(&data_020ffcc0, 1, 4);
            break;
        case 33:
            func_020067b0(&data_020fde48);
            self->Unk_08(self->unk_28);
            break;
        case 23:
        case 32:
        case 34:
            break;
    }
}
}
