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
void func_020067ac(System *);
void func_020067f0(System *);
void func_02006804(System *);
s32 func_020078ec(System *);
void func_02007a44(System *, s32);
void func_02007d1c(System *, Listener *);
void func_02009c54(void *, s32);
void func_02009d70(void *, s32);
void func_0200a048(void *, s32, s32);
void func_02028320(Script *, s32);
void func_020283ec(Script *, s16, s16);
void func_02028440(Script *, u16, s32);
void func_0202855c(Script *, s32, u16, u16, s32);
void func_020285a8(Script *, s32, u16, u16, s32);
void func_0204c710(Window *, s32);
void func_0204c744(Window *, void *, s32, s32);
void func_0204cadc(Window *);
void func_0204cb18(Window *);
void func_0204cdc0(Window *);
void func_0204d120(Window *, Stage *);
void func_0204d1d0(Window *);
void func_0204d914(Window *, s32, s32);
void func_0204db54(Window *, s32, s32);
void func_0204dbfc(Window *, s32, s32);
void func_020502d8(Window *, s32, s32, s32);
s32 func_020508f4(Window *, s32);
void func_02058da8(Stage *);
s32 func_0205a26c(Stage *, s32, s32);
void func_02062fcc(Scene *);
void func_0206301c(Scene *);
s32 func_020649e4(Scene *);
void func_02064b90(Scene *);
void func_02064bfc(Scene *);
s32 func_020819a0(void *, s32);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
void func_02081ce4(void *, f32, s32, f32, s32);
void func_02081df0(void *, f32, s32, f32, s32);
void func_02085f40(void *);
void func_020860fc(void *);
s32 func_02086134(void *);
void func_020864b0(void *);
void func_02086510(void *, s32);
void func_02088f10(void *, const char *, s32, s32);
void func_020890b8(void *);
s16 func_020970e0(void *);
void func_02097350(void *, s32);
s32 func_02097358(void *);
s32 func_020977d4(void *, s32);
s32 func_020979fc(void *, u8);
void func_0209b138(void *);
s16 func_0209b178(void *);
s16 func_0209b180(void *);
void func_0209b18c(void *, s32);
void func_0209b1e0(void *, Stage *);
void func_020b3b0c(void *);
s32 func_020b4c48(File *, s16);
s32 func_020b4c8c(File *, s16);
s32 func_020b4dac(Info *, s32, Pages *);
s32 func_020b5248(void *);
void func_020bf260(void);

extern System data_020fdf08;
extern u8 data_020fddfc[];
extern Pad data_020ffe7c;
extern Window data_020ffd7c;
extern u8 data_02104738[];
extern u8 data_0210bc88[];
extern u8 data_020fea78[];
extern u8 data_020fe2d4[];
extern Archive data_02100e98;
extern u8 data_02100fe4[];
extern s16 data_0211020c[];
extern u8 data_020fe160[];
extern s32 data_020fdbdc;
extern Flags data_02100d7c;
extern const char data_020f4e94[];

void func_020633bc(Scene *self) {
    switch (self->state) {
        case 0:
            if (self->locked == 0) {
                func_020b3b0c(data_020fe2d4);
                func_0209b138(data_020fddfc);
                self->command = 0x7D;
                self->state   = 1;
            } else {
                func_0209b138(data_020fddfc);
            }
            break;
        case 1:
            data_020ffe7c.x = 0;
            data_020ffe7c.y = 0;
            func_0204dbfc(&data_020ffd7c, 0, 4);
            func_0204dbfc(&data_020ffd7c, 1, 4);
            if (func_020649e4(self) == 1) {
                return;
            }
            if (self->selected >= 0) {
                self->result = 3;
                self->state  = 22;
            } else if (data_020ffd7c.movie != 0) {
                if (self->skip != 0) {
                    func_0209b138(data_020fddfc);
                    func_020b3b0c(data_020fe2d4);
                    self->Prepare();
                    self->Select(self->unk_180);
                    func_02062fcc(self);
                    self->unk_170 = 1;
                    func_02064b90(self);
                    self->result = 3;
                    self->state  = 2;
                } else {
                    self->result = 1;
                    if (self->mode == 1) {
                        self->state = 8;
                    } else {
                        self->state = 2;
                        func_0209b1e0(data_020fddfc, self->stage);
                    }
                    func_02064b90(self);
                    func_02062fcc(self);
                    if (self->mode != 1) {
                        func_0206301c(self);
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
                func_0209b138(data_020fddfc);
                func_020b3b0c(data_020fe2d4);
                self->Prepare();
                if (self->finished != NULL) {
                    *self->finished = 1;
                }
                self->result = 4;
            }
            break;
        case 2: {
            s16 flipped;

            func_020864b0(data_020fea78);
            func_02086510(data_020fea78, 1);
            func_020860fc(data_020fea78);
            flipped = func_02097358(data_02104738) != 0 ? 1 : 0;
            if (flipped == 0) {
                func_02081ce4(data_0210bc88, 0.0f, 10, -16.0f, 1);
            } else {
                func_02081df0(data_0210bc88, 0.0f, 10, -16.0f, 1);
                func_02081ce4(data_0210bc88, 0.0f, 10, -16.0f, 1);
            }
            self->result = 3;
            self->state  = 3;
            break;
        }
        case 3:
            if (func_02086134(data_020fea78) != 0) {
                s32 room;
                s32 found;

                self->result = 0;
                self->state  = 0;
                room         = func_020970e0(data_02104738);
                found        = 0;
                if (func_020977d4(data_0211020c, 0x1F) != 0 && room == 8) {
                    found = 1;
                }
                if (room != 0x28 && room != 0x29 && room != 0x2B && room != 0x2C && found == 0) {
                    func_02009c54(data_020fe160, 0x12);
                }
            }
            break;
        case 4:
            func_02028440(self->script, self->mode == 1 ? 13 : 11, 0);
            func_02028320(self->script, 0xFFFE);
            if (self->mode == 1) {
                func_0202855c(self->script, 0, self->chapter, self->section, -1);
            } else {
                func_0202855c(self->script, 0, self->chapter, self->section, self->page);
            }
            self->command = 0x7D;
            self->state   = 5;
            break;
        case 5:
            data_020ffe7c.x = 0;
            data_020ffe7c.y = 0;
            func_02064bfc(self);
            if (func_020649e4(self) == 0) {
                if (data_020ffd7c.movie != 0) {
                    func_02062fcc(self);
                    self->result = 1;
                    self->state  = 0;
                } else {
                    func_0209b138(data_020fddfc);
                    func_020b3b0c(data_020fe2d4);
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
            func_020b3b0c(data_020fe2d4);
            break;
        case 7: {
            s32 found         = 0;
            MovieTable *table = data_02100e98.movies;

            if (table != 0) {
                MovieEntry *entry = table->entries;
                s32 i;

                for (i = 0; i < table->count; i++, entry++) {
                    if (self->place == entry->place) {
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
                self->state = 13;
                func_02064b90(self);
            } else {
                func_02064b90(self);
                func_020864b0(data_020fea78);
                func_02086510(data_020fea78, 0);
                func_020860fc(data_020fea78);
                self->state = 8;
            }
            break;
        }
        case 8:
            if (func_02086134(data_020fea78) != 0) {
                func_020502d8(&data_020ffd7c, 0, 0, 10);
                func_020502d8(&data_020ffd7c, 1, 0, 10);
                self->state = 9;
            }
            break;
        case 9:
            if (func_020508f4(&data_020ffd7c, 0) != 0 && func_020508f4(&data_020ffd7c, 1) != 0) {
                if (self->place >= 0) {
                    self->result  = 1;
                    self->state   = 0;
                    self->unk_16C = 1;
                    func_0209b18c(data_020fddfc, 5);
                    data_020fdbdc = 1;
                    func_0209b138(data_020fddfc);
                } else {
                    self->result  = 1;
                    data_020fdbdc = 0;
                    self->state   = 2;
                    func_0209b1e0(data_020fddfc, self->stage);
                    if (self->mode == 1) {
                        func_0209b18c(data_020fddfc, 4);
                    }
                }
                func_02062fcc(self);
                func_0206301c(self);
            }
            break;
        case 13:
            if (self->movie != 11) {
                func_020502d8(&data_020ffd7c, 0, 0, 35);
                func_020502d8(&data_020ffd7c, 1, 0, 35);
                self->state = 14;
            } else {
                func_02081740(data_0210bc88, 0, 0xFFFF, 2, 0.0f, 20, 0);
                func_02081740(data_0210bc88, 1, 0x3F, 2, 0.0f, 20, 0);
                self->state = 17;
            }
            func_02009d70(data_020fe160, 10);
            break;
        case 14:
            if (func_020508f4(&data_020ffd7c, 0) != 0 && func_020508f4(&data_020ffd7c, 1) != 0 &&
                func_020078ec(&data_020fdf08) == 0) {
                func_020067f0(&data_020fdf08);
                func_02097350(data_02104738, 1);
                self->textShown = 1;
                self->textState = 0;
                func_0204cb18(&data_020ffd7c);
                func_02088f10(self->text, data_020f4e94, 20, 1);
                self->state = 15;
            }
            break;
        case 15:
            if (self->textState == 6) {
                func_0200a048(data_020fe160, 0, 5);
                self->state = 16;
                func_02006804(&data_020fdf08);
                self->frame    = 0.0f;
                self->textDone = 1;
            } else if (data_020fdf08.busy == 0) {
                func_02007d1c(&data_020fdf08, self);
            }
            break;
        case 16:
            if (self->frame / 4.0f >= 15.0f) {
                func_02081740(data_0210bc88, 0, 0xFFFF, 2, 0.0f, 20, 0);
                func_02081740(data_0210bc88, 1, 0x3F, 2, 0.0f, 20, 0);
                self->state = 17;
            }
            break;
        case 17:
            if (func_020819a0(data_0210bc88, 0) != 0 && func_020819a0(data_0210bc88, 1) != 0) {
                func_020067ac(&data_020fdf08);
                func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 1, 0);
                self->state = 18;
            }
            break;
        case 18:
            if (func_020508f4(&data_020ffd7c, 0) != 0 && func_020508f4(&data_020ffd7c, 1) != 0) {
                func_02097350(data_02104738, 0);
                self->textShown = 0;
                self->textDone  = 0;
                func_020890b8(self->text);
                func_0204cadc(&data_020ffd7c);
                func_02007a44(&data_020fdf08, 0);
                func_02081740(data_0210bc88, 0, 0xFFFF, 3, -16.0f, 1, 0);
                func_02058da8(self->stage);
                self->command = self->movie + 0x17;
                self->movie   = 0;
                self->state   = 19;
                func_020864b0(data_020fea78);
                func_02086510(data_020fea78, 0);
                func_02085f40(data_020fea78);
                func_0204d1d0(&data_020ffd7c);
                func_0204cdc0(&data_020ffd7c);
                func_020bf260();
                *(volatile u32 *) 0x04000540 = 0;
            }
            break;
        case 19:
            if (data_02100d7c.flag == 0) {
                s32 picture;

                func_0204c710(&data_020ffd7c, 0);
                func_02064b90(self);
                if (self->mode == 1) {
                    picture = func_020b4c8c(self->file, self->chapter);
                } else {
                    picture = func_020b4c48(self->file, self->chapter);
                }
                func_0204d914(&data_020ffd7c, 1, picture);
                data_020ffe7c.x = 0;
            }
            func_0204d120(&data_020ffd7c, self->stage);
            func_02081ce4(data_0210bc88, -16.0f, 2, 0.0f, 1);
            func_02081df0(data_0210bc88, -16.0f, 2, 0.0f, 1);
            func_020502d8(&data_020ffd7c, 0, 0, 1);
            func_020502d8(&data_020ffd7c, 1, 0, 1);
            self->state = 20;
            break;
        case 20:
            func_02028320(self->script, 0xFFFE);
            func_020283ec(self->script, self->entry, self->unk_17C);
            self->command = 0x7D;
            self->state   = 21;
            break;
        case 21:
            data_020ffe7c.x = 0;
            data_020ffe7c.y = 0;
            self->Prepare();
            self->Select(self->unk_180);
            func_02009c54(data_020fe160, 0x12);
            self->unk_170 = 1;
            func_02064b90(self);
            func_02081ce4(data_0210bc88, 0.0f, 2, 0.0f, 1);
            func_02081df0(data_0210bc88, 0.0f, 2, 0.0f, 1);
            break;
        case 11: {
            Pages pages;
            s16 id;

            func_020b3b0c(data_020fe2d4);
            func_0209b138(data_020fddfc);
            func_02028320(self->script, 0xFFFE);
            func_020b4dac(self->info, self->page, &pages);
            if (self->choice == 0) {
                id = pages.id;
            } else {
                s32 index = self->choice - 1;

                id = pages.pages[index].id;
            }
            func_020285a8(self->script, 16, 0xFFFF, id, self->place);
            func_02028440(self->script, 16, 0);
            self->state   = 12;
            self->command = 0x7D;
            break;
        }
        case 12:
            data_020ffe7c.x = 0;
            data_020ffe7c.y = 0;
            if (func_020649e4(self) == 0) {
                if (data_020ffd7c.movie != 0) {
                    if (self->skip != 0) {
                        func_0209b138(data_020fddfc);
                        func_020b3b0c(data_020fe2d4);
                        self->Prepare();
                        self->Select(self->unk_180);
                        func_02062fcc(self);
                        self->unk_170 = 1;
                        func_02064b90(self);
                        self->result = 3;
                        self->state  = 2;
                    } else {
                        func_02064b90(self);
                        self->unk_16C = 0;
                        self->result  = 1;
                        self->state   = 2;
                        func_0209b1e0(data_020fddfc, self->stage);
                        if (self->mode == 1) {
                            s16 row = func_0209b178(data_020fddfc);
                            s32 hit = func_0205a26c(self->stage, row, func_0209b180(data_020fddfc));

                            if (hit == 2) {
                                func_0209b18c(data_020fddfc, 3);
                            } else if (hit == 1) {
                                func_0209b18c(data_020fddfc, 4);
                            } else {
                                func_0209b18c(data_020fddfc, 1);
                            }
                        } else {
                            func_0209b18c(data_020fddfc, 1);
                        }
                        data_020fdbdc = 0;
                        func_020b3b0c(data_020fe2d4);
                        func_02062fcc(self);
                        func_0206301c(self);
                    }
                } else {
                    func_0209b138(data_020fddfc);
                    func_020b3b0c(data_020fe2d4);
                    self->Prepare();
                    if (self->finished != NULL) {
                        *self->finished = 1;
                    }
                    self->result = 4;
                }
            }
            break;
        case 22:
            func_020502d8(&data_020ffd7c, 0, -16, 10);
            func_020502d8(&data_020ffd7c, 1, -16, 10);
            self->state = 23;
            break;
        case 23:
            if (func_020508f4(&data_020ffd7c, 0) != 0 && func_020508f4(&data_020ffd7c, 1) != 0) {
                func_0209b138(data_020fddfc);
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
            data_020ffe7c.x = 0;
            data_020ffe7c.y = 0;
            func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 10, 0);
            self->state = 27;
            break;
        case 27:
            if (func_020819a0(data_0210bc88, 0) != 0 && func_020819a0(data_0210bc88, 1) != 0) {
                func_02081740(data_0210bc88, 1, 0x3F, 2, 0.0f, 1, 0);
                func_0209b138(data_020fddfc);
                func_020b3b0c(data_020fe2d4);
                func_0204db54(&data_020ffd7c, 1, 0);
                self->Prepare();
                if (self->keepView == 0) {
                    func_0204cdc0(&data_020ffd7c);
                }
                self->state   = 28;
                self->command = 0x79;
            }
            break;
        case 28:
            func_0204c744(&data_020ffd7c, data_02100fe4, func_020b5248(&data_02100e98), 0);
            func_02081740(data_0210bc88, 1, 0x3F, 3, 0.0f, 1, 0);
            self->Select(self->unk_180);
            self->unk_170 = 1;
            self->unk_172 = 1;
            func_02064b90(self);
            func_020502d8(&data_020ffd7c, 0, -16, 1);
            func_020502d8(&data_020ffd7c, 1, -16, 1);
            break;
        case 10:
        case 25:
            break;
    }
}
}
