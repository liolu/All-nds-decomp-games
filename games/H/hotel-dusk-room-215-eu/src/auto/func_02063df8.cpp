#include "m2c.h"

struct Handler {
    virtual void Unk_00();
    virtual void Unk_04();
    virtual void Select(s32 choice);
    virtual void Prepare();
};

struct Listener {
    virtual void Unk_00();
};

struct Info;
struct File;
struct Script;
struct Stage;

struct Scene : Handler, Listener {
    u8 unk_008[0x110];
    u8 keepView;
    u8 unk_119[3];
    Info *info;
    u8 unk_120[4];
    File *file;
    u8 unk_128[4];
    Handler *handler;
    Script *script;
    Stage *stage;
    s32 result;
    s32 state;
    s32 choice;
    u8 unk_144[6];
    s16 pending;
    s32 command;
    s16 place;
    u8 unk_152[0x10];
    u16 chapter;
    u16 section;
    s16 page;
    u8 unk_168[2];
    s16 mode;
    s16 unk_16C;
    s16 selected;
    s16 unk_170;
    s16 unk_172;
    u8 unk_174[2];
    s16 skip;
    s16 movie;
    s16 entry;
    s16 unk_17C;
    u8 unk_17E[2];
    s32 unk_180;
    u8 unk_184[0x68];
    u16 locked;
    u8 unk_1EE[2];
    s16 *finished;
    u8 unk_1F4[4];
    u8 text[0xA8];
    u8 textShown;
    u8 unk_2A1;
    u16 textState;
    u8 textDone;
    u8 unk_2A5[3];
    f32 frame;
};

struct Page {
    u8 unk_00[0x20];
    s16 id;
    u8 unk_22[6];
};

struct Pages {
    void *head;
    s32 count;
    s32 id;
    Page *pages;
};

struct System {
    u8 unk_00[0x60];
    s32 busy;
};

struct Window {
    u8 unk_000[0x44C];
    s32 movie;
};

struct Pad {
    u8 unk_00[0x7A];
    s16 x;
    s16 y;
};

struct Flags {
    u8 unk_00[0x11A];
    u8 flag;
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
void func_0200689c(System *);
void func_020068b0(System *);
s32 func_02007998(System *);
void func_02007af0(System *, s32);
void func_02007dc8(System *, Listener *);
void func_02009d00(void *, s32);
void func_02009e1c(void *, s32);
void func_0200a0f4(void *, s32, s32);
void func_020292dc(Script *, s32);
void func_020293a8(Script *, s16, s16);
void func_020293fc(Script *, u16, s32);
void func_02029518(Script *, s32, u16, u16, s32);
void func_02029564(Script *, s32, u16, u16, s32);
void func_0204cec8(Window *, s32);
void func_0204cefc(Window *, void *, s32, s32);
void func_0204d294(Window *);
void func_0204d2d0(Window *);
void func_0204d58c(Window *);
void func_0204d8ec(Window *, Stage *);
void func_0204d99c(Window *);
void func_0204e0fc(Window *, s32, s32);
void func_0204e33c(Window *, s32, s32);
void func_0204e3e4(Window *, s32, s32);
void func_02050b04(Window *, s32, s32, s32);
s32 func_02051120(Window *, s32);
void func_020595dc(Stage *);
s32 func_0205aaa0(Stage *, s32, s32);
void func_02063a08(Scene *);
void func_02063a58(Scene *);
s32 func_02065420(Scene *);
void func_020655cc(Scene *);
void func_02065638(Scene *);
s32 func_02082d64(void *, s32);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
void func_020830a8(void *, f32, s32, f32, s32);
void func_020831b4(void *, f32, s32, f32, s32);
void func_02087304(void *);
void func_020874c0(void *);
s32 func_020874f8(void *);
void func_02087874(void *);
void func_020878d4(void *, s32);
void func_0208a2d4(void *, const char *, s32, s32);
void func_0208a47c(void *);
s16 func_02098a88(void *);
void func_02098cf8(void *, s32);
s32 func_02098d00(void *);
s32 func_020992cc(void *, s32);
s32 func_020994f4(void *, u8);
void func_0209cc74(void *);
s16 func_0209ccb4(void *);
s16 func_0209ccbc(void *);
void func_0209ccc8(void *, s32);
void func_0209cd1c(void *, Stage *);
void func_020b57bc(void *);
s32 func_020b68f8(File *, s16);
s32 func_020b693c(File *, s16);
s32 func_020b6a5c(Info *, s32, Pages *);
s32 func_020b6f28(void *);
void func_020c1018(void);

extern System data_02100ee8;
extern u8 data_02100ddc[];
extern Pad data_02102e5c;
extern Window data_02102d5c;
extern u8 data_02107b98[];
extern u8 data_0210f110[];
extern u8 data_02101a58[];
extern u8 data_021012b4[];
extern Archive data_02103e78;
extern u8 data_02103fc4[];
extern s16 data_02113694[];
extern u8 data_02101140[];
extern s32 data_02100ba8;
extern Flags data_02103d5c;
extern const char data_020f788c[];

void func_02063df8(Scene *self) {
    switch (self->state) {
        case 0:
            if (self->locked == 0) {
                func_020b57bc(data_021012b4);
                func_0209cc74(data_02100ddc);
                self->command = 0x7D;
                self->state   = 1;
            } else {
                func_0209cc74(data_02100ddc);
            }
            break;
        case 1:
            data_02102e5c.x = 0;
            data_02102e5c.y = 0;
            func_0204e3e4(&data_02102d5c, 0, 4);
            func_0204e3e4(&data_02102d5c, 1, 4);
            if (func_02065420(self) == 1) {
                return;
            }
            if (self->selected >= 0) {
                self->result = 3;
                self->state  = 22;
            } else if (data_02102d5c.movie != 0) {
                if (self->skip != 0) {
                    func_0209cc74(data_02100ddc);
                    func_020b57bc(data_021012b4);
                    self->Prepare();
                    self->Select(self->unk_180);
                    func_02063a08(self);
                    self->unk_170 = 1;
                    func_020655cc(self);
                    self->result = 3;
                    self->state  = 2;
                } else {
                    self->result = 1;
                    if (self->mode == 1) {
                        self->state = 8;
                    } else {
                        self->state = 2;
                        func_0209cd1c(data_02100ddc, self->stage);
                    }
                    func_020655cc(self);
                    func_02063a08(self);
                    if (self->mode != 1) {
                        func_02063a58(self);
                    }
                }
            } else if (self->pending != 0) {
                if (self->handler != NULL) {
                    self->handler->Prepare();
                    self->handler->Select(self->choice);
                }
                self->result  = 4;
                self->pending = 0;
            } else {
                func_0209cc74(data_02100ddc);
                func_020b57bc(data_021012b4);
                self->Prepare();
                if (self->finished != NULL) {
                    *self->finished = 1;
                }
                self->result = 4;
            }
            break;
        case 2: {
            s16 flipped;

            func_02087874(data_02101a58);
            func_020878d4(data_02101a58, 1);
            func_020874c0(data_02101a58);
            flipped = func_02098d00(data_02107b98) != 0 ? 1 : 0;
            if (flipped == 0) {
                func_020830a8(data_0210f110, 0.0f, 10, -16.0f, 1);
            } else {
                func_020831b4(data_0210f110, 0.0f, 10, -16.0f, 1);
                func_020830a8(data_0210f110, 0.0f, 10, -16.0f, 1);
            }
            self->result = 3;
            self->state  = 3;
            break;
        }
        case 3:
            if (func_020874f8(data_02101a58) != 0) {
                s32 room;
                s32 found;

                self->result = 0;
                self->state  = 0;
                room         = func_02098a88(data_02107b98);
                found        = 0;
                if (func_020992cc(data_02113694, 0x1F) != 0 && room == 8) {
                    found = 1;
                }
                if (room != 0x28 && room != 0x29 && room != 0x2B && room != 0x2C && found == 0) {
                    func_02009d00(data_02101140, 0x12);
                }
            }
            break;
        case 4:
            func_020293fc(self->script, self->mode == 1 ? 13 : 11, 0);
            func_020292dc(self->script, 0xFFFE);
            if (self->mode == 1) {
                func_02029518(self->script, 0, self->chapter, self->section, -1);
            } else {
                func_02029518(self->script, 0, self->chapter, self->section, self->page);
            }
            self->command = 0x7D;
            self->state   = 5;
            break;
        case 5:
            data_02102e5c.x = 0;
            data_02102e5c.y = 0;
            func_02065638(self);
            if (func_02065420(self) == 0) {
                if (data_02102d5c.movie != 0) {
                    func_02063a08(self);
                    self->result = 1;
                    self->state  = 0;
                } else {
                    func_0209cc74(data_02100ddc);
                    func_020b57bc(data_021012b4);
                    self->Prepare();
                    if (self->finished != NULL) {
                        *self->finished = 1;
                    }
                    self->result = 4;
                }
            }
            break;
        case 6:
            self->command = 0x63;
            self->state   = 7;
            func_020b57bc(data_021012b4);
            break;
        case 7: {
            s32 found         = 0;
            MovieTable *table = data_02103e78.movies;

            if (table != 0) {
                MovieEntry *entry = table->entries;
                s32 i;

                for (i = 0; i < table->count; i++, entry++) {
                    if (self->place == entry->place) {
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
                self->state = 13;
                func_020655cc(self);
            } else {
                func_020655cc(self);
                func_02087874(data_02101a58);
                func_020878d4(data_02101a58, 0);
                func_020874c0(data_02101a58);
                self->state = 8;
            }
            break;
        }
        case 8:
            if (func_020874f8(data_02101a58) != 0) {
                func_02050b04(&data_02102d5c, 0, 0, 10);
                func_02050b04(&data_02102d5c, 1, 0, 10);
                self->state = 9;
            }
            break;
        case 9:
            if (func_02051120(&data_02102d5c, 0) != 0 && func_02051120(&data_02102d5c, 1) != 0) {
                if (self->place >= 0) {
                    self->result  = 1;
                    self->state   = 0;
                    self->unk_16C = 1;
                    func_0209ccc8(data_02100ddc, 5);
                    data_02100ba8 = 1;
                    func_0209cc74(data_02100ddc);
                } else {
                    self->result  = 1;
                    data_02100ba8 = 0;
                    self->state   = 2;
                    func_0209cd1c(data_02100ddc, self->stage);
                    if (self->mode == 1) {
                        func_0209ccc8(data_02100ddc, 4);
                    }
                }
                func_02063a08(self);
                func_02063a58(self);
            }
            break;
        case 13:
            if (self->movie != 11) {
                func_02050b04(&data_02102d5c, 0, 0, 35);
                func_02050b04(&data_02102d5c, 1, 0, 35);
                self->state = 14;
            } else {
                func_02082b04(data_0210f110, 0, 0xFFFF, 2, 0.0f, 20, 0);
                func_02082b04(data_0210f110, 1, 0x3F, 2, 0.0f, 20, 0);
                self->state = 17;
            }
            func_02009e1c(data_02101140, 10);
            break;
        case 14:
            if (func_02051120(&data_02102d5c, 0) != 0 && func_02051120(&data_02102d5c, 1) != 0 &&
                func_02007998(&data_02100ee8) == 0) {
                func_0200689c(&data_02100ee8);
                func_02098cf8(data_02107b98, 1);
                self->textShown = 1;
                self->textState = 0;
                func_0204d2d0(&data_02102d5c);
                func_0208a2d4(self->text, data_020f788c, 20, 1);
                self->state = 15;
            }
            break;
        case 15:
            if (self->textState == 6) {
                func_0200a0f4(data_02101140, 0, 5);
                self->state = 16;
                func_020068b0(&data_02100ee8);
                self->frame    = 0.0f;
                self->textDone = 1;
            } else if (data_02100ee8.busy == 0) {
                func_02007dc8(&data_02100ee8, self);
            }
            break;
        case 16:
            if (self->frame / 4.0f >= 15.0f) {
                func_02082b04(data_0210f110, 0, 0xFFFF, 2, 0.0f, 20, 0);
                func_02082b04(data_0210f110, 1, 0x3F, 2, 0.0f, 20, 0);
                self->state = 17;
            }
            break;
        case 17:
            if (func_02082d64(data_0210f110, 0) != 0 && func_02082d64(data_0210f110, 1) != 0) {
                func_02006858(&data_02100ee8);
                func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 1, 0);
                self->state = 18;
            }
            break;
        case 18:
            if (func_02051120(&data_02102d5c, 0) != 0 && func_02051120(&data_02102d5c, 1) != 0) {
                func_02098cf8(data_02107b98, 0);
                self->textShown = 0;
                self->textDone  = 0;
                func_0208a47c(self->text);
                func_0204d294(&data_02102d5c);
                func_02007af0(&data_02100ee8, 0);
                func_02082b04(data_0210f110, 0, 0xFFFF, 3, -16.0f, 1, 0);
                func_020595dc(self->stage);
                self->command = self->movie + 0x17;
                self->movie   = 0;
                self->state   = 19;
                func_02087874(data_02101a58);
                func_020878d4(data_02101a58, 0);
                func_02087304(data_02101a58);
                func_0204d99c(&data_02102d5c);
                func_0204d58c(&data_02102d5c);
                func_020c1018();
                *(volatile u32 *) 0x04000540 = 0;
            }
            break;
        case 19:
            if (data_02103d5c.flag == 0) {
                s32 picture;

                func_0204cec8(&data_02102d5c, 0);
                func_020655cc(self);
                if (self->mode == 1) {
                    picture = func_020b693c(self->file, self->chapter);
                } else {
                    picture = func_020b68f8(self->file, self->chapter);
                }
                func_0204e0fc(&data_02102d5c, 1, picture);
                data_02102e5c.x = 0;
            }
            func_0204d8ec(&data_02102d5c, self->stage);
            func_020830a8(data_0210f110, -16.0f, 2, 0.0f, 1);
            func_020831b4(data_0210f110, -16.0f, 2, 0.0f, 1);
            func_02050b04(&data_02102d5c, 0, 0, 1);
            func_02050b04(&data_02102d5c, 1, 0, 1);
            self->state = 20;
            break;
        case 20:
            func_020292dc(self->script, 0xFFFE);
            func_020293a8(self->script, self->entry, self->unk_17C);
            self->command = 0x7D;
            self->state   = 21;
            break;
        case 21:
            data_02102e5c.x = 0;
            data_02102e5c.y = 0;
            self->Prepare();
            self->Select(self->unk_180);
            func_02009d00(data_02101140, 0x12);
            self->unk_170 = 1;
            func_020655cc(self);
            func_020830a8(data_0210f110, 0.0f, 2, 0.0f, 1);
            func_020831b4(data_0210f110, 0.0f, 2, 0.0f, 1);
            break;
        case 11: {
            Pages pages;
            s16 id;

            func_020b57bc(data_021012b4);
            func_0209cc74(data_02100ddc);
            func_020292dc(self->script, 0xFFFE);
            func_020b6a5c(self->info, self->page, &pages);
            if (self->choice == 0) {
                id = pages.id;
            } else {
                s32 index = self->choice - 1;

                id = pages.pages[index].id;
            }
            func_02029564(self->script, 16, 0xFFFF, id, self->place);
            func_020293fc(self->script, 16, 0);
            self->state   = 12;
            self->command = 0x7D;
            break;
        }
        case 12:
            data_02102e5c.x = 0;
            data_02102e5c.y = 0;
            if (func_02065420(self) == 0) {
                if (data_02102d5c.movie != 0) {
                    if (self->skip != 0) {
                        func_0209cc74(data_02100ddc);
                        func_020b57bc(data_021012b4);
                        self->Prepare();
                        self->Select(self->unk_180);
                        func_02063a08(self);
                        self->unk_170 = 1;
                        func_020655cc(self);
                        self->result = 3;
                        self->state  = 2;
                    } else {
                        func_020655cc(self);
                        self->unk_16C = 0;
                        self->result  = 1;
                        self->state   = 2;
                        func_0209cd1c(data_02100ddc, self->stage);
                        if (self->mode == 1) {
                            s16 row = func_0209ccb4(data_02100ddc);
                            s32 hit = func_0205aaa0(self->stage, row, func_0209ccbc(data_02100ddc));

                            if (hit == 2) {
                                func_0209ccc8(data_02100ddc, 3);
                            } else if (hit == 1) {
                                func_0209ccc8(data_02100ddc, 4);
                            } else {
                                func_0209ccc8(data_02100ddc, 1);
                            }
                        } else {
                            func_0209ccc8(data_02100ddc, 1);
                        }
                        data_02100ba8 = 0;
                        func_020b57bc(data_021012b4);
                        func_02063a08(self);
                        func_02063a58(self);
                    }
                } else {
                    func_0209cc74(data_02100ddc);
                    func_020b57bc(data_021012b4);
                    self->Prepare();
                    if (self->finished != NULL) {
                        *self->finished = 1;
                    }
                    self->result = 4;
                }
            }
            break;
        case 22:
            func_02050b04(&data_02102d5c, 0, -16, 10);
            func_02050b04(&data_02102d5c, 1, -16, 10);
            self->state = 23;
            break;
        case 23:
            if (func_02051120(&data_02102d5c, 0) != 0 && func_02051120(&data_02102d5c, 1) != 0) {
                func_0209cc74(data_02100ddc);
                self->Prepare();
                self->result  = 3;
                self->state   = 24;
                self->command = 0x62;
            }
            break;
        case 24:
            self->Select(self->unk_180);
            self->unk_170 = 1;
            break;
        case 26:
            data_02102e5c.x = 0;
            data_02102e5c.y = 0;
            func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 10, 0);
            self->state = 27;
            break;
        case 27:
            if (func_02082d64(data_0210f110, 0) != 0 && func_02082d64(data_0210f110, 1) != 0) {
                func_02082b04(data_0210f110, 1, 0x3F, 2, 0.0f, 1, 0);
                func_0209cc74(data_02100ddc);
                func_020b57bc(data_021012b4);
                func_0204e33c(&data_02102d5c, 1, 0);
                self->Prepare();
                if (self->keepView == 0) {
                    func_0204d58c(&data_02102d5c);
                }
                self->state   = 28;
                self->command = 0x79;
            }
            break;
        case 28:
            func_0204cefc(&data_02102d5c, data_02103fc4, func_020b6f28(&data_02103e78), 0);
            func_02082b04(data_0210f110, 1, 0x3F, 3, 0.0f, 1, 0);
            self->Select(self->unk_180);
            self->unk_170 = 1;
            self->unk_172 = 1;
            func_020655cc(self);
            func_02050b04(&data_02102d5c, 0, -16, 1);
            func_02050b04(&data_02102d5c, 1, -16, 1);
            break;
        case 10:
        case 25:
            break;
    }
}
}
