#include "m2c.h"

struct Item {
    s8 kind;
    u8 unk_01[0x6F];
    u8 flags[0x10];
};

struct Data {
    u8 unk_00[0x2C];
    Item *items;
};

struct Group {
    s32 offset;
    s32 count;
    u8 unk_08[8];
};

struct Entry {
    s8 kind;
    u8 unk_01;
    u16 text;
    s16 item;
    u8 unk_06[0xA];
};

struct Npc {
    char name[0x30];
    s32 x;
    s32 y;
    s32 z;
    u16 id;
    u8 unk_3E[2];
};

struct Info {
    u16 kind;
    u16 unk_02;
    u16 group;
    u16 next;
    u8 unk_08[8];
    union {
        struct {
            u8 value;
            s8 mode;
        } b;
        u16 h;
    } u;
    s16 item;
};

struct Script {
    u8 unk_000[0x4C];
    u8 file[0x160];
    u8 unk_1AC[0x11C];
    s32 unk_2C8;
};

struct Archive {
    u8 unk_000[0x5A0];
    Group *groups;
};

struct Movie {
    u8 unk_00[0xA8];
};

struct Base {
    s32 unk_00;
};

struct Listener {
    s32 unk_00;
};

struct Obj : Base, Listener {
    s16 step;
    u8 unk_00A[2];
    s16 *place;
    u8 unk_010[4];
    s16 state;
    u8 unk_016[2];
    s32 next;
    s32 scene;
    u8 unk_020[4];
    s32 timer;
    u8 unk_028[0x12];
    u8 unk_03A;
    u8 unk_03B[0x1B];
    s16 unk_056;
    s16 unk_058;
    s16 unk_05A;
    s16 unk_05C;
    s16 unk_05E;
    s32 unk_060;
    u8 unk_064[2];
    s16 text;
    u8 unk_068[0xE];
    s16 unk_076;
    u8 unk_078[0x14];
    u8 unk_08C;
    u8 unk_08D[2];
    u8 unk_08F;
    s16 unk_090;
    u8 unk_092[0x8E];
    void *table;
    u8 unk_124[8];
    Script *script;
    Npc *npcs;
    u8 unk_134[8];
    Info *info;
    u8 unk_140[8];
    u8 unk_148[0x44];
    Movie movie;
    u8 unk_234;
    u8 unk_235;
    u16 ready;
    u8 unk_238;
    u8 unk_239[3];
    f32 frame;
};

struct Offset {
    u8 unk_00[0x7A];
    s16 x;
    s16 y;
};

struct Loader {
    u8 unk_00[0x60];
    s32 busy;
};

extern "C" {
void func_0205ddd8(void *);
void func_0209bc04(...);
void func_02099f5c(void *, s32, s32);
s16 func_0204c5d0(void *, s32);
void func_0204c56c(void *, s16, s32);
void func_02042c40(Obj *, s32);
u8 func_02029668(Script *);
Group *func_02055d84(void *);
s32 func_020997c4(void *, s16, s32);
void func_02009e1c(void *, s32);
void func_0205b2dc(void *, s32);
s32 func_02007998(void *);
void func_0200689c(void *);
void func_02098cf8(void *, s32);
void func_0204d2d0(void *);
void func_0208a2d4(Movie *, void *, s32, s32);
void func_0200a0f4(void *, s32, s32);
void func_020068b0(void *);
void func_02007dc8(void *, Listener *);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082d64(void *, s32);
void func_02085468(void *, s32, s16, s32, s32);
void func_02084c34(void *, s32, s16);
void func_0204e038(void *, s32, s32);
s16 func_0205091c(void *, s32);
s16 func_0205092c(void *, s32);
void func_0208a47c(Movie *);
void func_0204d294(void *);
void func_02007af0(void *, s32);
void func_0204d6e8(void *);
void func_0204d99c(void *);
void func_0204d58c(void *);
void func_02005fdc(void *, s32);
void func_020c1018(void);
s32 func_0209a060(void *, s16);
s32 func_0209a098(void *, s16);
s32 func_0209a078(void *, s16, s16);
void func_020293ec(Script *, u16, s32, s32);
void func_0204c340(void *, void *, s16, s16, s16, s32);
s32 func_020568e8(void *, u16, u8);
void func_0205e394(void *);
void func_0205e3a4(void *);
void func_02099d34(void *, u16, u16);
s32 func_02098d00(void *);
s32 func_0204e2d8(void *, s32);
void func_020830a8(void *, f32, s32, f32, s32);
void func_020831b4(void *, f32, s32, f32, s32);
extern u8 data_021032fc[];
extern u8 data_0210ab98[];
extern u8 data_020f5e48[];
extern u8 data_02113694[];
extern Archive data_02103e78;
extern u8 data_02101140[];
extern Offset data_02102e5c;
extern u8 data_02101494[];
extern Loader data_02100ee8;
extern u8 data_02107b98[];
extern u8 data_02102d5c[];
extern u8 data_020f5e8c[];
extern u8 data_0210f110[];
extern u8 data_02101a58[];
extern u8 data_02100e74[];
extern Data data_02100e20;

s32 func_0203bbf0(Obj *self) {
    s32 ret = 0;

    if (self->unk_060 != 0) {
        func_0205ddd8(data_021032fc);
    }
    if (self->info->kind == 8 || self->info->kind == 4) {
        data_0210ab98[0x81] = 0;
    }
    func_0209bc04(data_020f5e48, self->info->kind, self->info->unk_02);
    switch (self->info->kind) {
        case 1:
            self->state = 1;
            if (self->info->u.b.mode == 0) {
                func_02099f5c(data_02113694, self->info->item, *self->place);
            } else {
                func_0204c56c(self->table, func_0204c5d0(self->table, self->info->item), 2);
                func_02042c40(self, 1);
                self->unk_03A = 0;
            }
            data_0210ab98[0x81] = 1;
            break;
        case 3: {
            s32 ok = 0;

            if (func_02029668(self->script) == 0) {
                Group *groups = self->unk_090 != 0 ? data_02103e78.groups : func_02055d84(self->script->file);
                Group *group  = &groups[self->info->group];

                if (group->offset != -1) {
                    Entry *entry = (Entry *) ((u8 *) groups + group->offset);
                    s32 i;

                    for (i = 0; i < group->count; i++, entry++) {
                        if (entry->kind == 3) {
                            if (func_020997c4(data_02113694, entry->text, 0) != 0) {
                                ok = 1;
                            } else {
                                ok = 0;
                                break;
                            }
                        }
                    }
                }
            }
            if (ok != 0) {
                self->next = self->info->next;
            }
            self->state = 1;
            break;
        }
        case 15: {
            s32 scene;

            switch (self->step) {
                case 0:
                    scene = self->info->u.b.value + 0x17;
                    if (scene == 0x23 || scene == 0x38 || scene == 0x55 || scene == 0x57 || scene == 0x58) {
                        self->step  = 4;
                        self->frame = 70.0f;
                        if (self->info->u.b.value + 0x17 == 0x38) {
                            func_02009e1c(data_02101140, 0xA);
                        }
                    } else {
                        data_02102e5c.x = 0;
                        data_02102e5c.y = 0;
                        func_0205b2dc(data_02101494, 0);
                        func_0205b2dc(data_02101494, 1);
                        self->step++;
                        func_02009e1c(data_02101140, 0xA);
                    }
                    break;
                case 1:
                    self->step++;
                    break;
                case 2:
                    if (func_02007998(&data_02100ee8) == 0) {
                        ret = 0;
                        self->step++;
                        self->unk_08C = 0;
                        func_0200689c(&data_02100ee8);
                        func_02098cf8(data_02107b98, 1);
                        self->unk_234 = 1;
                        self->ready   = 0;
                        func_0204d2d0(data_02102d5c);
                        func_0208a2d4(&self->movie, data_020f5e8c, 0x14, 1);
                    }
                    break;
                case 3:
                    if (self->ready == 6) {
                        if (self->info->u.b.value + 0x17 != 0x38) {
                            func_0200a0f4(data_02101140, 0, 5);
                        }
                        self->step++;
                        func_020068b0(&data_02100ee8);
                        self->frame   = 0.0f;
                        self->unk_238 = 1;
                    } else if (data_02100ee8.busy == 0) {
                        func_02007dc8(&data_02100ee8, self);
                    }
                    break;
                case 4:
                    if (self->frame / 4.0f >= 15.0f) {
                        func_02082b04(data_0210f110, 0, 0xFFFF, 2, 0.0f, 0x14, 0);
                        func_02082b04(data_0210f110, 1, 0x3F, 2, 0.0f, 0x14, 0);
                        self->step++;
                    }
                    break;
                case 5:
                    ret = 0;
                    if (func_02082d64(data_0210f110, 0)) {
                        func_0200689c(&data_02100ee8);
                        func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 1, 0);
                        self->step++;
                    }
                    self->unk_08C = 0;
                    break;
                case 6:
                    ret = 0;
                    if (func_02082d64(data_0210f110, 0)) {
                        s32 i;

                        for (i = 0; i < 3; i++) {
                            func_02085468(data_02101a58, 5, i + 0x80, 1, 1);
                            func_02084c34(data_02101a58, 5, i + 0x80);
                        }
                        func_0204e038(data_02102d5c, 0, 0);
                        func_0204e038(data_02102d5c, 1, 0);
                        self->unk_058 = func_0205091c(data_02102d5c, 0);
                        self->unk_05A = func_0205091c(data_02102d5c, 1);
                        self->unk_05C = func_0205092c(data_02102d5c, 0);
                        self->unk_05E = func_0205092c(data_02102d5c, 0);
                        self->step++;
                    }
                    self->unk_08C = 0;
                    break;
                case 7:
                    func_02098cf8(data_02107b98, 0);
                    self->unk_234 = 0;
                    self->unk_238 = 0;
                    func_0208a47c(&self->movie);
                    func_0204d294(data_02102d5c);
                    func_02007af0(&data_02100ee8, 0);
                    func_0204d6e8(data_02102d5c);
                    func_0204d99c(data_02102d5c);
                    func_0204d58c(data_02102d5c);
                    func_02005fdc(data_02100e74, 1);
                    ret         = 1;
                    self->scene = self->info->u.b.value + 0x17;
                    self->state = 1;
                    self->step  = 0;
                    func_020c1018();
                    *(volatile u32 *) 0x04000540 = 0;
                    func_02082b04(data_0210f110, 0, 0xFFFF, 3, -16.0f, 1, 0);
                    break;
            }
            break;
        }
        case 7:
        case 8: {
            Group *groups;
            Group *group;

            self->unk_076 = -1;
            groups        = func_02055d84(self->script->file);
            group         = &groups[self->info->group];
            if (group->offset != -1) {
                Entry *entry = (Entry *) ((u8 *) groups + group->offset);
                s32 found    = 0;
                s32 i;

                for (i = 0; i < group->count; i++, entry++) {
                    s16 item = entry->item;

                    if (func_0209a060(data_02113694, item) != 0 && func_0209a098(data_02113694, item) == 0) {
                        if (func_0209a078(data_02113694, item, *self->place) == 0) {
                            self->text = entry->text;
                            if (self->text != -1) {
                                func_020293ec(self->script, self->text, 0, 0);
                            }
                            found = 1;
                        }
                    } else if (func_0209a060(data_02113694, item) == 0) {
                        self->next = self->info->next;
                        self->text = entry->text;
                        if (self->text != -1) {
                            func_020293ec(self->script, self->text, 0, 0);
                        }
                    } else {
                        self->text = entry->text;
                        if (self->text != -1) {
                            func_020293ec(self->script, self->text, 0, 0);
                        }
                    }
                }
                if (found != 0) {
                    self->unk_056 = 1;
                } else {
                    self->unk_056 = 0;
                }
            } else {
                s32 found = 0;
                s32 i;

                for (i = 0; i < 0x80; i++) {
                    if (func_0209a060(data_02113694, i) != 0 && func_0209a098(data_02113694, i) == 0) {
                        Item *items = data_02100e20.items;

                        if (func_0209a078(data_02113694, i, *self->place) == 0 && items[i].flags[*self->place] != 0) {
                            found = 1;
                        }
                    }
                }
                if (found != 0) {
                    self->unk_056 = 1;
                } else {
                    self->unk_056 = 0;
                }
            }
            self->unk_056 = 1;
            self->state   = 1;
            break;
        }
        case 9: {
            Group *groups;
            Group *group;

            self->unk_076 = -1;
            groups        = func_02055d84(self->script->file);
            group         = &groups[self->info->group];
            self->unk_056 = 1;
            if (group->offset != -1) {
                Entry *entry = (Entry *) ((u8 *) groups + group->offset);
                s32 i;

                for (i = 0; i < group->count; i++, entry++) {
                    if (entry->kind == 2) {
                        s16 id = entry->item;

                        if (func_020997c4(data_02113694, id, 0) != 0 && func_020997c4(data_02113694, id, 1) == 0) {
                            Npc *npc;

                            self->text = entry->text;
                            if (self->text != -1) {
                                func_020293ec(self->script, self->text, 0, 0);
                            }
                            npc = self->npcs;
                            while (1) {
                                if (npc->id == id) {
                                    break;
                                }
                                npc++;
                            }
                            func_0204c340(self->table, npc->name, npc->x, npc->y, npc->z, 1);
                        } else if (func_020997c4(data_02113694, id, 0) == 0) {
                            self->unk_056 = 0;
                            self->next    = self->info->next;
                            break;
                        } else {
                            self->text = entry->text;
                            if (self->text != -1) {
                                func_020293ec(self->script, self->text, 0, 0);
                            }
                        }
                    }
                }
            }
            self->state = 1;
            break;
        }
        case 21:
            self->state = 1;
            if (func_020568e8(self->unk_148, *self->place, self->info->u.b.value) != 0) {
                self->unk_08F = 1;
            } else {
                self->unk_08F = 0;
            }
            break;
        case 22:
            self->state   = 1;
            self->unk_08F = 1;
            break;
        case 17:
            self->state = 1;
            break;
        case 24: {
            Script *script;

            self->state = 1;
            script      = self->script;
            func_0205b2dc(data_02101494, 0);
            func_0205b2dc(data_02101494, 1);
            if (script->unk_2C8 == 0) {
                func_0205e394(script->unk_1AC);
                func_0205e3a4(script->unk_1AC);
                self->state = 6;
                func_02009e1c(data_02101140, 0x78);
            }
            break;
        }
        case 26:
            func_02099d34(data_02113694, *self->place, self->info->u.h);
            self->state   = 1;
            self->unk_056 = 1;
            break;
        case 30:
            self->state   = 1;
            self->unk_060 = 0;
            break;
        case 27: {
            s16 side = func_02098d00(data_02107b98) != 0 ? 1 : 0;

            if (func_0204e2d8(data_02102d5c, side) != 0) {
                if (side == 0) {
                    func_020830a8(data_0210f110, 0.0f, 0xA, -16.0f, 1);
                } else if (side != 0) {
                    func_020831b4(data_0210f110, 0.0f, 0xA, -16.0f, 1);
                }
                self->state = 1;
                self->timer = 0x5A;
            }
            break;
        }
        default:
            self->state = 1;
            break;
    }
    return ret;
}
}
