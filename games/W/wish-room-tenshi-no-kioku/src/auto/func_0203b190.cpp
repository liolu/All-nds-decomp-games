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
void func_0205d5a4(void *);
void func_0209a0c8(...);
void func_02098448(void *, s32, s32);
s16 func_0204be68(void *, s32);
void func_0204be04(void *, s16, s32);
void func_020421bc(Obj *, s32);
u8 func_020286ac(Script *);
Group *func_0205554c(void *);
s32 func_02097ccc(void *, s16, s32);
void func_02009d70(void *, s32);
void func_0205aaa8(void *, s32);
s32 func_020078ec(void *);
void func_020067f0(void *);
void func_02097350(void *, s32);
void func_0204cb18(void *);
void func_02088f10(Movie *, void *, s32, s32);
void func_0200a048(void *, s32, s32);
void func_02006804(void *);
void func_02007d1c(void *, Listener *);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
s32 func_020819a0(void *, s32);
void func_020840a4(void *, s32, s16, s32, s32);
void func_02083870(void *, s32, s16);
void func_0204d850(void *, s32, s32);
s16 func_02050134(void *, s32);
s16 func_02050144(void *, s32);
void func_020890b8(Movie *);
void func_0204cadc(void *);
void func_02007a44(void *, s32);
void func_0204cf1c(void *);
void func_0204d1d0(void *);
void func_0204cdc0(void *);
void func_02005f30(void *, s32);
void func_020bf260(void);
s32 func_0209854c(void *, s16);
s32 func_02098584(void *, s16);
s32 func_02098564(void *, s16, s16);
void func_02028430(Script *, u16, s32, s32);
void func_0204bbd8(void *, void *, s16, s16, s16, s32);
s32 func_020560b0(void *, u16, u8);
void func_0205db60(void *);
void func_0205db70(void *);
void func_0209823c(void *, u16, u16);
s32 func_02097358(void *);
s32 func_0204daf0(void *, s32);
void func_02081ce4(void *, f32, s32, f32, s32);
void func_02081df0(void *, f32, s32, f32, s32);
extern u8 data_0210031c[];
extern u8 data_02107738[];
extern u8 data_020f3484[];
extern u8 data_0211020c[];
extern Archive data_02100e98;
extern u8 data_020fe160[];
extern Offset data_020ffe7c;
extern u8 data_020fe4b4[];
extern Loader data_020fdf08;
extern u8 data_02104738[];
extern u8 data_020ffd7c[];
extern u8 data_020f34c8[];
extern u8 data_0210bc88[];
extern u8 data_020fea78[];
extern u8 data_020fde94[];
extern Data data_020fde40;

s32 func_0203b190(Obj *self) {
    s32 ret = 0;

    if (self->unk_060 != 0) {
        func_0205d5a4(data_0210031c);
    }
    if (self->info->kind == 8 || self->info->kind == 4) {
        data_02107738[0x81] = 0;
    }
    func_0209a0c8(data_020f3484, self->info->kind, self->info->unk_02);
    switch (self->info->kind) {
        case 1:
            self->state = 1;
            if (self->info->u.b.mode == 0) {
                func_02098448(data_0211020c, self->info->item, *self->place);
            } else {
                func_0204be04(self->table, func_0204be68(self->table, self->info->item), 2);
                func_020421bc(self, 1);
                self->unk_03A = 0;
            }
            data_02107738[0x81] = 1;
            break;
        case 3: {
            s32 ok = 0;

            if (func_020286ac(self->script) == 0) {
                Group *groups = self->unk_090 != 0 ? data_02100e98.groups : func_0205554c(self->script->file);
                Group *group  = &groups[self->info->group];

                if (group->offset != -1) {
                    Entry *entry = (Entry *) ((u8 *) groups + group->offset);
                    s32 i;

                    for (i = 0; i < group->count; i++, entry++) {
                        if (entry->kind == 3) {
                            if (func_02097ccc(data_0211020c, entry->text, 0) != 0) {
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
                            func_02009d70(data_020fe160, 0xA);
                        }
                    } else {
                        data_020ffe7c.x = 0;
                        data_020ffe7c.y = 0;
                        func_0205aaa8(data_020fe4b4, 0);
                        func_0205aaa8(data_020fe4b4, 1);
                        self->step++;
                        func_02009d70(data_020fe160, 0xA);
                    }
                    break;
                case 1:
                    self->step++;
                    break;
                case 2:
                    if (func_020078ec(&data_020fdf08) == 0) {
                        ret = 0;
                        self->step++;
                        self->unk_08C = 0;
                        func_020067f0(&data_020fdf08);
                        func_02097350(data_02104738, 1);
                        self->unk_234 = 1;
                        self->ready   = 0;
                        func_0204cb18(data_020ffd7c);
                        func_02088f10(&self->movie, data_020f34c8, 0x14, 1);
                    }
                    break;
                case 3:
                    if (self->ready == 6) {
                        if (self->info->u.b.value + 0x17 != 0x38) {
                            func_0200a048(data_020fe160, 0, 5);
                        }
                        self->step++;
                        func_02006804(&data_020fdf08);
                        self->frame   = 0.0f;
                        self->unk_238 = 1;
                    } else if (data_020fdf08.busy == 0) {
                        func_02007d1c(&data_020fdf08, self);
                    }
                    break;
                case 4:
                    if (self->frame / 4.0f >= 15.0f) {
                        func_02081740(data_0210bc88, 0, 0xFFFF, 2, 0.0f, 0x14, 0);
                        func_02081740(data_0210bc88, 1, 0x3F, 2, 0.0f, 0x14, 0);
                        self->step++;
                    }
                    break;
                case 5:
                    ret = 0;
                    if (func_020819a0(data_0210bc88, 0)) {
                        func_020067f0(&data_020fdf08);
                        func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 1, 0);
                        self->step++;
                    }
                    self->unk_08C = 0;
                    break;
                case 6:
                    ret = 0;
                    if (func_020819a0(data_0210bc88, 0)) {
                        s32 i;

                        for (i = 0; i < 3; i++) {
                            func_020840a4(data_020fea78, 5, i + 0x80, 1, 1);
                            func_02083870(data_020fea78, 5, i + 0x80);
                        }
                        func_0204d850(data_020ffd7c, 0, 0);
                        func_0204d850(data_020ffd7c, 1, 0);
                        self->unk_058 = func_02050134(data_020ffd7c, 0);
                        self->unk_05A = func_02050134(data_020ffd7c, 1);
                        self->unk_05C = func_02050144(data_020ffd7c, 0);
                        self->unk_05E = func_02050144(data_020ffd7c, 0);
                        self->step++;
                    }
                    self->unk_08C = 0;
                    break;
                case 7:
                    func_02097350(data_02104738, 0);
                    self->unk_234 = 0;
                    self->unk_238 = 0;
                    func_020890b8(&self->movie);
                    func_0204cadc(data_020ffd7c);
                    func_02007a44(&data_020fdf08, 0);
                    func_0204cf1c(data_020ffd7c);
                    func_0204d1d0(data_020ffd7c);
                    func_0204cdc0(data_020ffd7c);
                    func_02005f30(data_020fde94, 1);
                    ret         = 1;
                    self->scene = self->info->u.b.value + 0x17;
                    self->state = 1;
                    self->step  = 0;
                    func_020bf260();
                    *(volatile u32 *) 0x04000540 = 0;
                    func_02081740(data_0210bc88, 0, 0xFFFF, 3, -16.0f, 1, 0);
                    break;
            }
            break;
        }
        case 7:
        case 8: {
            Group *groups;
            Group *group;

            self->unk_076 = -1;
            groups        = func_0205554c(self->script->file);
            group         = &groups[self->info->group];
            if (group->offset != -1) {
                Entry *entry = (Entry *) ((u8 *) groups + group->offset);
                s32 found    = 0;
                s32 i;

                for (i = 0; i < group->count; i++, entry++) {
                    s16 item = entry->item;

                    if (func_0209854c(data_0211020c, item) != 0 && func_02098584(data_0211020c, item) == 0) {
                        if (func_02098564(data_0211020c, item, *self->place) == 0) {
                            self->text = entry->text;
                            if (self->text != -1) {
                                func_02028430(self->script, self->text, 0, 0);
                            }
                            found = 1;
                        }
                    } else if (func_0209854c(data_0211020c, item) == 0) {
                        self->next = self->info->next;
                        self->text = entry->text;
                        if (self->text != -1) {
                            func_02028430(self->script, self->text, 0, 0);
                        }
                    } else {
                        self->text = entry->text;
                        if (self->text != -1) {
                            func_02028430(self->script, self->text, 0, 0);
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
                    if (func_0209854c(data_0211020c, i) != 0 && func_02098584(data_0211020c, i) == 0) {
                        Item *items = data_020fde40.items;

                        if (func_02098564(data_0211020c, i, *self->place) == 0 && items[i].flags[*self->place] != 0) {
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
            groups        = func_0205554c(self->script->file);
            group         = &groups[self->info->group];
            self->unk_056 = 1;
            if (group->offset != -1) {
                Entry *entry = (Entry *) ((u8 *) groups + group->offset);
                s32 i;

                for (i = 0; i < group->count; i++, entry++) {
                    if (entry->kind == 2) {
                        s16 id = entry->item;

                        if (func_02097ccc(data_0211020c, id, 0) != 0 && func_02097ccc(data_0211020c, id, 1) == 0) {
                            Npc *npc;

                            self->text = entry->text;
                            if (self->text != -1) {
                                func_02028430(self->script, self->text, 0, 0);
                            }
                            npc = self->npcs;
                            while (1) {
                                if (npc->id == id) {
                                    break;
                                }
                                npc++;
                            }
                            func_0204bbd8(self->table, npc->name, npc->x, npc->y, npc->z, 1);
                        } else if (func_02097ccc(data_0211020c, id, 0) == 0) {
                            self->unk_056 = 0;
                            self->next    = self->info->next;
                            break;
                        } else {
                            self->text = entry->text;
                            if (self->text != -1) {
                                func_02028430(self->script, self->text, 0, 0);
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
            if (func_020560b0(self->unk_148, *self->place, self->info->u.b.value) != 0) {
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
            func_0205aaa8(data_020fe4b4, 0);
            func_0205aaa8(data_020fe4b4, 1);
            if (script->unk_2C8 == 0) {
                func_0205db60(script->unk_1AC);
                func_0205db70(script->unk_1AC);
                self->state = 6;
                func_02009d70(data_020fe160, 0x78);
            }
            break;
        }
        case 26:
            func_0209823c(data_0211020c, *self->place, self->info->u.h);
            self->state   = 1;
            self->unk_056 = 1;
            break;
        case 30:
            self->state   = 1;
            self->unk_060 = 0;
            break;
        case 27: {
            s16 side = func_02097358(data_02104738) != 0 ? 1 : 0;

            if (func_0204daf0(data_020ffd7c, side) != 0) {
                if (side == 0) {
                    func_02081ce4(data_0210bc88, 0.0f, 0xA, -16.0f, 1);
                } else if (side != 0) {
                    func_02081df0(data_0210bc88, 0.0f, 0xA, -16.0f, 1);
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
