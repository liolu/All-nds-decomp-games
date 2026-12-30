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
void func_0200679c(System *);
void func_020067e0(System *);
void func_020067f4(System *);
s32 func_020078dc(System *);
void func_02007a34(System *, s32);
void func_02007d0c(System *, Listener *);
void func_02009c44(void *, s32);
void func_02009d60(void *, s32);
void func_0200a038(void *, s32, s32);
void func_02028cb8(Script *, s32);
void func_02028d84(Script *, s16, s16);
void func_02028dd8(Script *, u16, s32);
void func_02028ef4(Script *, s32, u16, u16, s32);
void func_02028f40(Script *, s32, u16, u16, s32);
void func_0204cb5c(Window *, s32);
void func_0204cb90(Window *, void *, s32, s32);
void func_0204cf28(Window *);
void func_0204cf64(Window *);
void func_0204d220(Window *);
void func_0204d580(Window *, Stage *);
void func_0204d630(Window *);
void func_0204dd90(Window *, s32, s32);
void func_0204dfd0(Window *, s32, s32);
void func_0204e078(Window *, s32, s32);
void func_020507a0(Window *, s32, s32, s32);
s32 func_02050dbc(Window *, s32);
void func_02059280(Stage *);
s32 func_0205a744(Stage *, s32, s32);
void func_020636e0(Scene *);
void func_02063730(Scene *);
s32 func_020650f8(Scene *);
void func_020652a4(Scene *);
void func_02065310(Scene *);
s32 func_02082270(void *, s32);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
void func_020825b4(void *, f32, s32, f32, s32);
void func_020826c0(void *, f32, s32, f32, s32);
void func_02086810(void *);
void func_020869cc(void *);
s32 func_02086a04(void *);
void func_02086d80(void *);
void func_02086de0(void *, s32);
void func_020897e0(void *, const char *, s32, s32);
void func_02089988(void *);
s16 func_020989ec(void *);
void func_02098c5c(void *, s32);
s32 func_02098c64(void *);
s32 func_02099230(void *, s32);
s32 func_02099458(void *, u8);
void func_0209cbdc(void *);
s16 func_0209cc1c(void *);
s16 func_0209cc24(void *);
void func_0209cc30(void *, s32);
void func_0209cc84(void *, Stage *);
void func_020b4f6c(void *);
s32 func_020b60a8(File *, s16);
s32 func_020b60ec(File *, s16);
s32 func_020b620c(Info *, s32, Pages *);
s32 func_020b66d8(void *);
void func_020bff48(void);

extern System data_020fde48;
extern u8 data_020fdd3c[];
extern Pad data_020ffdc0;
extern Window data_020ffcc0;
extern u8 data_02104afc[];
extern u8 data_0210c074[];
extern u8 data_020fe9bc[];
extern u8 data_020fe218[];
extern Archive data_02100ddc;
extern u8 data_02100f28[];
extern s16 data_021105f8[];
extern u8 data_020fe0a0[];
extern s32 data_020fdb08;
extern Flags data_02100cc0;
extern const char data_020f5324[];

void func_02063ad0(Scene *self) {
    switch (self->state) {
        case 0:
            if (self->locked == 0) {
                func_020b4f6c(data_020fe218);
                func_0209cbdc(data_020fdd3c);
                self->command = 0x7D;
                self->state   = 1;
            } else {
                func_0209cbdc(data_020fdd3c);
            }
            break;
        case 1:
            data_020ffdc0.x = 0;
            data_020ffdc0.y = 0;
            func_0204e078(&data_020ffcc0, 0, 4);
            func_0204e078(&data_020ffcc0, 1, 4);
            if (func_020650f8(self) == 1) {
                return;
            }
            if (self->selected >= 0) {
                self->result = 3;
                self->state  = 22;
            } else if (data_020ffcc0.movie != 0) {
                if (self->skip != 0) {
                    func_0209cbdc(data_020fdd3c);
                    func_020b4f6c(data_020fe218);
                    self->Prepare();
                    self->Select(self->unk_180);
                    func_020636e0(self);
                    self->unk_170 = 1;
                    func_020652a4(self);
                    self->result = 3;
                    self->state  = 2;
                } else {
                    self->result = 1;
                    if (self->mode == 1) {
                        self->state = 8;
                    } else {
                        self->state = 2;
                        func_0209cc84(data_020fdd3c, self->stage);
                    }
                    func_020652a4(self);
                    func_020636e0(self);
                    if (self->mode != 1) {
                        func_02063730(self);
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
                func_0209cbdc(data_020fdd3c);
                func_020b4f6c(data_020fe218);
                self->Prepare();
                if (self->finished != NULL) {
                    *self->finished = 1;
                }
                self->result = 4;
            }
            break;
        case 2: {
            s16 flipped;

            func_02086d80(data_020fe9bc);
            func_02086de0(data_020fe9bc, 1);
            func_020869cc(data_020fe9bc);
            flipped = func_02098c64(data_02104afc) != 0 ? 1 : 0;
            if (flipped == 0) {
                func_020825b4(data_0210c074, 0.0f, 10, -16.0f, 1);
            } else {
                func_020826c0(data_0210c074, 0.0f, 10, -16.0f, 1);
                func_020825b4(data_0210c074, 0.0f, 10, -16.0f, 1);
            }
            self->result = 3;
            self->state  = 3;
            break;
        }
        case 3:
            if (func_02086a04(data_020fe9bc) != 0) {
                s32 room;
                s32 found;

                self->result = 0;
                self->state  = 0;
                room         = func_020989ec(data_02104afc);
                found        = 0;
                if (func_02099230(data_021105f8, 0x1F) != 0 && room == 8) {
                    found = 1;
                }
                if (room != 0x28 && room != 0x29 && room != 0x2B && room != 0x2C && found == 0) {
                    func_02009c44(data_020fe0a0, 0x12);
                }
            }
            break;
        case 4:
            func_02028dd8(self->script, self->mode == 1 ? 13 : 11, 0);
            func_02028cb8(self->script, 0xFFFE);
            if (self->mode == 1) {
                func_02028ef4(self->script, 0, self->chapter, self->section, -1);
            } else {
                func_02028ef4(self->script, 0, self->chapter, self->section, self->page);
            }
            self->command = 0x7D;
            self->state   = 5;
            break;
        case 5:
            data_020ffdc0.x = 0;
            data_020ffdc0.y = 0;
            func_02065310(self);
            if (func_020650f8(self) == 0) {
                if (data_020ffcc0.movie != 0) {
                    func_020636e0(self);
                    self->result = 1;
                    self->state  = 0;
                } else {
                    func_0209cbdc(data_020fdd3c);
                    func_020b4f6c(data_020fe218);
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
            func_020b4f6c(data_020fe218);
            break;
        case 7: {
            s32 found         = 0;
            MovieTable *table = data_02100ddc.movies;

            if (table != 0) {
                MovieEntry *entry = table->entries;
                s32 i;

                for (i = 0; i < table->count; i++, entry++) {
                    if (self->place == entry->place) {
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
                self->state = 13;
                func_020652a4(self);
            } else {
                func_020652a4(self);
                func_02086d80(data_020fe9bc);
                func_02086de0(data_020fe9bc, 0);
                func_020869cc(data_020fe9bc);
                self->state = 8;
            }
            break;
        }
        case 8:
            if (func_02086a04(data_020fe9bc) != 0) {
                func_020507a0(&data_020ffcc0, 0, 0, 10);
                func_020507a0(&data_020ffcc0, 1, 0, 10);
                self->state = 9;
            }
            break;
        case 9:
            if (func_02050dbc(&data_020ffcc0, 0) != 0 && func_02050dbc(&data_020ffcc0, 1) != 0) {
                if (self->place >= 0) {
                    self->result  = 1;
                    self->state   = 0;
                    self->unk_16C = 1;
                    func_0209cc30(data_020fdd3c, 5);
                    data_020fdb08 = 1;
                    func_0209cbdc(data_020fdd3c);
                } else {
                    self->result  = 1;
                    data_020fdb08 = 0;
                    self->state   = 2;
                    func_0209cc84(data_020fdd3c, self->stage);
                    if (self->mode == 1) {
                        func_0209cc30(data_020fdd3c, 4);
                    }
                }
                func_020636e0(self);
                func_02063730(self);
            }
            break;
        case 13:
            if (self->movie != 11) {
                func_020507a0(&data_020ffcc0, 0, 0, 35);
                func_020507a0(&data_020ffcc0, 1, 0, 35);
                self->state = 14;
            } else {
                func_02082010(data_0210c074, 0, 0xFFFF, 2, 0.0f, 20, 0);
                func_02082010(data_0210c074, 1, 0x3F, 2, 0.0f, 20, 0);
                self->state = 17;
            }
            func_02009d60(data_020fe0a0, 10);
            break;
        case 14:
            if (func_02050dbc(&data_020ffcc0, 0) != 0 && func_02050dbc(&data_020ffcc0, 1) != 0 &&
                func_020078dc(&data_020fde48) == 0) {
                func_020067e0(&data_020fde48);
                func_02098c5c(data_02104afc, 1);
                self->textShown = 1;
                self->textState = 0;
                func_0204cf64(&data_020ffcc0);
                func_020897e0(self->text, data_020f5324, 20, 1);
                self->state = 15;
            }
            break;
        case 15:
            if (self->textState == 6) {
                func_0200a038(data_020fe0a0, 0, 5);
                self->state = 16;
                func_020067f4(&data_020fde48);
                self->frame    = 0.0f;
                self->textDone = 1;
            } else if (data_020fde48.busy == 0) {
                func_02007d0c(&data_020fde48, self);
            }
            break;
        case 16:
            if (self->frame / 4.0f >= 15.0f) {
                func_02082010(data_0210c074, 0, 0xFFFF, 2, 0.0f, 20, 0);
                func_02082010(data_0210c074, 1, 0x3F, 2, 0.0f, 20, 0);
                self->state = 17;
            }
            break;
        case 17:
            if (func_02082270(data_0210c074, 0) != 0 && func_02082270(data_0210c074, 1) != 0) {
                func_0200679c(&data_020fde48);
                func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 1, 0);
                self->state = 18;
            }
            break;
        case 18:
            if (func_02050dbc(&data_020ffcc0, 0) != 0 && func_02050dbc(&data_020ffcc0, 1) != 0) {
                func_02098c5c(data_02104afc, 0);
                self->textShown = 0;
                self->textDone  = 0;
                func_02089988(self->text);
                func_0204cf28(&data_020ffcc0);
                func_02007a34(&data_020fde48, 0);
                func_02082010(data_0210c074, 0, 0xFFFF, 3, -16.0f, 1, 0);
                func_02059280(self->stage);
                self->command = self->movie + 0x17;
                self->movie   = 0;
                self->state   = 19;
                func_02086d80(data_020fe9bc);
                func_02086de0(data_020fe9bc, 0);
                func_02086810(data_020fe9bc);
                func_0204d630(&data_020ffcc0);
                func_0204d220(&data_020ffcc0);
                func_020bff48();
                *(volatile u32 *) 0x04000540 = 0;
            }
            break;
        case 19:
            if (data_02100cc0.flag == 0) {
                s32 picture;

                func_0204cb5c(&data_020ffcc0, 0);
                func_020652a4(self);
                if (self->mode == 1) {
                    picture = func_020b60ec(self->file, self->chapter);
                } else {
                    picture = func_020b60a8(self->file, self->chapter);
                }
                func_0204dd90(&data_020ffcc0, 1, picture);
                data_020ffdc0.x = 0;
            }
            func_0204d580(&data_020ffcc0, self->stage);
            func_020825b4(data_0210c074, -16.0f, 2, 0.0f, 1);
            func_020826c0(data_0210c074, -16.0f, 2, 0.0f, 1);
            func_020507a0(&data_020ffcc0, 0, 0, 1);
            func_020507a0(&data_020ffcc0, 1, 0, 1);
            self->state = 20;
            break;
        case 20:
            func_02028cb8(self->script, 0xFFFE);
            func_02028d84(self->script, self->entry, self->unk_17C);
            self->command = 0x7D;
            self->state   = 21;
            break;
        case 21:
            data_020ffdc0.x = 0;
            data_020ffdc0.y = 0;
            self->Prepare();
            self->Select(self->unk_180);
            func_02009c44(data_020fe0a0, 0x12);
            self->unk_170 = 1;
            func_020652a4(self);
            func_020825b4(data_0210c074, 0.0f, 2, 0.0f, 1);
            func_020826c0(data_0210c074, 0.0f, 2, 0.0f, 1);
            break;
        case 11: {
            Pages pages;
            s16 id;

            func_020b4f6c(data_020fe218);
            func_0209cbdc(data_020fdd3c);
            func_02028cb8(self->script, 0xFFFE);
            func_020b620c(self->info, self->page, &pages);
            if (self->choice == 0) {
                id = pages.id;
            } else {
                s32 index = self->choice - 1;

                id = pages.pages[index].id;
            }
            func_02028f40(self->script, 16, 0xFFFF, id, self->place);
            func_02028dd8(self->script, 16, 0);
            self->state   = 12;
            self->command = 0x7D;
            break;
        }
        case 12:
            data_020ffdc0.x = 0;
            data_020ffdc0.y = 0;
            if (func_020650f8(self) == 0) {
                if (data_020ffcc0.movie != 0) {
                    if (self->skip != 0) {
                        func_0209cbdc(data_020fdd3c);
                        func_020b4f6c(data_020fe218);
                        self->Prepare();
                        self->Select(self->unk_180);
                        func_020636e0(self);
                        self->unk_170 = 1;
                        func_020652a4(self);
                        self->result = 3;
                        self->state  = 2;
                    } else {
                        func_020652a4(self);
                        self->unk_16C = 0;
                        self->result  = 1;
                        self->state   = 2;
                        func_0209cc84(data_020fdd3c, self->stage);
                        if (self->mode == 1) {
                            s16 row = func_0209cc1c(data_020fdd3c);
                            s32 hit = func_0205a744(self->stage, row, func_0209cc24(data_020fdd3c));

                            if (hit == 2) {
                                func_0209cc30(data_020fdd3c, 3);
                            } else if (hit == 1) {
                                func_0209cc30(data_020fdd3c, 4);
                            } else {
                                func_0209cc30(data_020fdd3c, 1);
                            }
                        } else {
                            func_0209cc30(data_020fdd3c, 1);
                        }
                        data_020fdb08 = 0;
                        func_020b4f6c(data_020fe218);
                        func_020636e0(self);
                        func_02063730(self);
                    }
                } else {
                    func_0209cbdc(data_020fdd3c);
                    func_020b4f6c(data_020fe218);
                    self->Prepare();
                    if (self->finished != NULL) {
                        *self->finished = 1;
                    }
                    self->result = 4;
                }
            }
            break;
        case 22:
            func_020507a0(&data_020ffcc0, 0, -16, 10);
            func_020507a0(&data_020ffcc0, 1, -16, 10);
            self->state = 23;
            break;
        case 23:
            if (func_02050dbc(&data_020ffcc0, 0) != 0 && func_02050dbc(&data_020ffcc0, 1) != 0) {
                func_0209cbdc(data_020fdd3c);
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
            data_020ffdc0.x = 0;
            data_020ffdc0.y = 0;
            func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 10, 0);
            self->state = 27;
            break;
        case 27:
            if (func_02082270(data_0210c074, 0) != 0 && func_02082270(data_0210c074, 1) != 0) {
                func_02082010(data_0210c074, 1, 0x3F, 2, 0.0f, 1, 0);
                func_0209cbdc(data_020fdd3c);
                func_020b4f6c(data_020fe218);
                func_0204dfd0(&data_020ffcc0, 1, 0);
                self->Prepare();
                if (self->keepView == 0) {
                    func_0204d220(&data_020ffcc0);
                }
                self->state   = 28;
                self->command = 0x79;
            }
            break;
        case 28:
            func_0204cb90(&data_020ffcc0, data_02100f28, func_020b66d8(&data_02100ddc), 0);
            func_02082010(data_0210c074, 1, 0x3F, 3, 0.0f, 1, 0);
            self->Select(self->unk_180);
            self->unk_170 = 1;
            self->unk_172 = 1;
            func_020652a4(self);
            func_020507a0(&data_020ffcc0, 0, -16, 1);
            func_020507a0(&data_020ffcc0, 1, -16, 1);
            break;
        case 10:
        case 25:
            break;
    }
}
}
