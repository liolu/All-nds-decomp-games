#include "m2c.h"

struct Command {
    s8 op;
    u8 unk_01;
    u8 kind;
    u8 unk_03;
    u16 flag;
    u16 page;
    u16 line;
    u8 unk_0A[6];
};
struct Entry {
    s32 linkOffset;
    s32 linkCount;
    s32 offset;
    s32 count;
};
struct Person {
    s8 id;
    u8 unk_01[0x5F];
    s16 number;
    u8 unk_62[0xE];
    u8 rooms[0x10];
};
struct Item {
    u8 unk_00[0x30];
    u16 id;
    u8 rooms[0xE];
};
struct ItemList {
    u16 count;
    u8 unk_02[0xE];
    Item items[1];
};
struct RoomData {
    u8 unk_000[0x5A0];
    Entry *entries;
    u8 unk_5A4[4];
    ItemList *items;
};
struct Tables {
    u8 unk_00[0x2C];
    Person *people;
    u8 unk_30[4];
    u8 *scripts;
};
struct Record {
    u16 room;
    s16 kind;
    u16 unk_04;
    u16 offset;
};
struct Info {
    u16 kind;
    u16 id;
    u16 group;
    u8 unk_06[0xA];
    u8 record;
};
struct Npc {
    u8 unk_00[0x30];
    s32 id;
    s32 x;
    s32 y;
    u8 unk_3C[4];
};
struct Pad {
    u8 unk_00[0x7A];
    s16 unk_7A;
    s16 unk_7C;
};
struct Area {
    u8 unk_000[0x11C];
    u8 *data;
};
struct Script {
    u8 unk_000[0x4C];
    u8 book[0x160];
    Area area;
};
struct Header {
    u16 first;
    u16 next;
    u16 count;
    u16 offset;
};
struct Choice {
    s8 last;
    u8 count;
    u16 id;
};
struct Test {
    u16 kind;
    u16 a;
    s16 b;
    s16 c;
};
struct Stage {
    u8 unk_0000[0x448];
    s32 unk_0448;
    s32 unk_044C;
    u8 unk_0450[0xC4A];
    u8 unk_109A[0x40];
    u8 unk_10DA[0x40];
};
struct Menu {
    u8 unk_00[0x1A];
    s16 active;
};
struct Save {
    u16 chapter;
};
struct Obj {
    u8 unk_000[8];
    s16 step;
    s16 leaving;
    s16 *room;
    u8 unk_010[0xC];
    s32 result;
    u8 unk_020[8];
    s32 delay;
    s32 elapsed;
    u8 unk_030[0x22];
    u8 unk_052;
    u8 unk_053;
    s16 unk_054;
    s16 unk_056;
    u8 unk_058[0xC];
    s16 unk_064;
    u8 unk_066[4];
    s16 line;
    u8 unk_06C[0xC];
    s16 *unk_078;
    s16 *page;
    u8 unk_080[0xC];
    u8 unk_08C;
    u8 unk_08D[2];
    u8 unk_08F;
    s16 source;
    u8 unk_092[0x8E];
    void *list;
    void *unk_124;
    void *unk_128;
    Script *script;
    Npc *npcs;
    u8 unk_134[8];
    Info *info;
    u8 unk_140[8];
    u8 unk_148[0x2A1];
    u8 unk_3E9;
    s16 unk_3EA;
    u8 unk_3EC[0x18];
    s32 unk_404;
    s32 unk_408;
    s16 *unk_40C;
};

extern "C" {
void *func_02052440(void *);
s32 func_0205ff4c(void *);
s16 func_020970e0(void *);
void func_02097fc8(void *, s16, s16);
Entry *func_0205554c(void *);
void func_0209a0c8(...);
s32 func_0204daf0(void *, s32);
void func_02028320(Script *, s32);
void func_02028348(Script *, u16, u8, u16, s32);
s32 func_0204be9c(void *);
s32 func_02097f74(void *, s16);
s32 func_0204c01c(void *);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
s32 func_020819a0(void *, s32);
s32 func_0209854c(void *, s16);
s32 func_02098584(void *, s16);
s32 func_02098564(void *, s16, s16);
void func_0204bbd8(void *, void *, s16, s16, s16, s32);
void func_0205aaa8(void *, s32);
void func_02056170(void *);
void func_0204bdac(void *);
void func_02028694(Script *);
void func_020523d0(void *);
void func_020297f8(Script *);
s16 func_0204be38(void *, s16);
s32 func_02029814(Script *);
s32 func_0204beb4(void *, s16);
void func_020973ac(void *, s32, void *);
void func_0205d5a4(void *);
s32 func_0205d590(void *);
void func_0205d554(void *, s32);
void func_02009d70(void *, s32);
s32 func_02098178(void *, u16);
s32 func_0209820c(void *, u16, u16);
void func_0204dabc(void *, s32, s32);
void func_020502d8(void *, s32, s32, s32);
s32 func_02097358(void *);
s16 func_02097270(void *);
s8 *func_02097280(void *, s16);
void func_02081ce4(void *, f32, s32, s32, s32);
void func_02081df0(void *, f32, s32, s32, s32);
s32 func_02097e6c(void *);
void func_02098bb0(void *);
s32 func_02082074(void *, s16);
s32 func_020078ec(void *);
void func_0204cfc8(void *, s32, s32);
void func_0204d120(void *, s32);
s32 func_020508f4(void *, s32);
void func_020840a4(void *, s32, s16, s32, s32);
void func_02083870(void *, s32, s16);
void func_0204cf1c(void *);
void func_02086510(void *, s32);
void func_0204dbfc(void *, s32, s32);
s32 func_02098168(void *, s16);
s32 func_02098040(void *, s16, s16);
s32 func_020977d4(void *, u16);
void func_02098158(void *, s16, s16);
s32 func_0202980c(Script *);
s32 func_0205db70(Area *);
void func_0205dc9c(Area *);
void func_02029804(Script *, s16);
s32 func_020979fc(void *, u8);
void func_0202832c(Script *, s32, s32);
void func_020971d8(void *, s8, s16);

extern u8 data_0210031c[];
extern Stage data_020ffd7c;
extern u8 data_02104738[];
extern Save data_0211020c;
extern RoomData data_02100e98;
extern u8 data_0210bc88[];
extern Tables data_020fde40;
extern Pad data_020ffe7c;
extern u8 data_020fe4b4[];
extern u8 data_020fe160[];
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern const char data_020f35b0[];
extern const char data_020f35bc[];

static inline void Run(Obj *self, Command *command) {
    func_02028320(self->script, command->flag);
    func_02028348(self->script, command->page, command->kind, command->line, 0);
}

static inline void ClearPads(void) {
    data_020ffe7c.unk_7A = 0;
    data_020ffe7c.unk_7C = 0;
    func_0205aaa8(data_020fe4b4, 0);
    func_0205aaa8(data_020fe4b4, 1);
}

static inline void FadeOut(void) {
    func_02081740(data_0210bc88, 0, 0x3F, 2, 0, 10, 0);
}

static inline Npc *FindNpc(Npc *npcs, u32 id) {
    s32 i = 0;
    Npc *npc;

    while (1) {
        npc = &npcs[i];
        if (npc->id == id) {
            break;
        }
        i++;
    }
    return npc;
}

static inline void AddNpc(Obj *self, s32 id) {
    Npc *npc = FindNpc(self->npcs, id);

    func_0204bbd8(self->list, npc, npc->id, npc->x, npc->y, 0);
}

s32 func_0203d704(Obj *self) {
    s32 ret = 2;
    s32 found;
    Entry *entry;
    Command *command;
    Menu *menu = (Menu *) data_0210031c;

    if (menu != 0 && menu->active != 0) {
        self->unk_08C = 0;
        return 0;
    }
    if (func_0205ff4c(func_02052440(&data_020ffd7c)) != 0) {
        self->unk_08C = 0;
        return 0;
    }
    if (self->delay > 0) {
        if (self->delay > self->elapsed) {
            self->elapsed++;
            self->unk_08C = 0;
            return 0;
        }
        self->delay   = 0;
        self->elapsed = 0;
        return 2;
    }
    found = 0;
    if (self->source == 0) {
        Entry *base;

        func_02097fc8(&data_0211020c, func_020970e0(data_02104738), self->unk_054);
        base = func_0205554c(self->script->book);
        if (self->info->group != 0xFFFF) {
            entry = &base[self->info->group];
            if (entry->offset != -1) {
                command = (Command *) ((u8 *) base + entry->offset);
                found   = 1;
            }
        }
    } else if (self->source == 1) {
        Entry *base = data_02100e98.entries;

        if (self->info->group != 0xFFFF) {
            entry = &base[self->info->group];
            if (entry->offset != -1) {
                command = (Command *) ((u8 *) base + entry->offset);
                found   = 1;
            }
        }
    }
    if (self->info->kind == 15 && entry != 0 && self->line > entry->count) {
        found = 0;
    }
    if (found != 0) {
        func_0209a0c8(data_020f35b0);
    } else {
        func_0209a0c8(data_020f35bc, self->info->group);
    }
    if (func_0204daf0(&data_020ffd7c, 0) == 0 || func_0204daf0(&data_020ffd7c, 1) == 0) {
        self->unk_08C = 0;
        return 0;
    }
    switch (self->info->kind) {
        case 0:
            if (found != 0) {
                if (command->op == 0) {
                    Run(self, command);
                }
            } else if (func_0204be9c(self->list) > 0 && func_02097f74(&data_0211020c, *self->room) > 0) {
                ret = 0;
                if (self->step == 0) {
                    if (func_0204c01c(self->unk_128) == 0) {
                        FadeOut();
                        self->step = 1;
                    }
                    self->unk_08C = 0;
                } else {
                    if (func_020819a0(data_0210bc88, 0) != 0) {
                        self->result = 0x6F;
                        self->step   = 0;
                        ret          = 1;
                    }
                    self->unk_08C = 0;
                }
            }
            break;
        case 1:
            if (found != 0) {
                if (command->op == 0) {
                    Run(self, command);
                }
            } else if (func_0204be9c(self->list) > 0 && func_02097f74(&data_0211020c, *self->room) > 0) {
                ret           = 0;
                self->unk_064 = 0;
                if (self->step == 0) {
                    if (func_0204c01c(self->unk_128) == 0) {
                        FadeOut();
                        self->step = 1;
                    }
                    self->unk_08C = 0;
                } else if (self->step == 1) {
                    if (func_020819a0(data_0210bc88, 0) != 0) {
                        for (s32 i = 0; i < 0x80; i++) {
                            if (func_0209854c(&data_0211020c, i) != 0 && func_02098584(&data_0211020c, i) == 0) {
                                Person *people = data_020fde40.people;

                                if (func_02098564(&data_0211020c, i, *self->room) == 0 && people[i].rooms[*self->room] != 0) {
                                    func_0204bbd8(self->list, &people[i], people[i].number, 0, 0, 0);
                                }
                            }
                        }
                        self->result = 0x6F;
                        ret          = 1;
                        ClearPads();
                        self->step = 0;
                    }
                    self->unk_08C = 0;
                }
            }
            func_02056170(self->unk_148);
            break;
        case 2:
            if (found != 0 && command->op == 0) {
                Run(self, command);
            }
            func_0204bdac(self->list);
            break;
        case 5:
            if (found != 0 && command->op == 0) {
                Run(self, command);
                func_02028694(self->script);
            }
            break;
        case 3:
            if (found != 0 && command->op == 0) {
                Run(self, command);
            }
            break;
        case 4:
            if (found != 0 && command->op == 0) {
                Run(self, command);
            }
            break;
        case 16:
        case 27:
        case 28:
            if (self->info->kind == 27) {
                func_020523d0(&data_020ffd7c);
                func_020297f8(self->script);
                Person *people;
                s32 listed;
                s32 j;
                s32 i;
                for (i = 0; i < 0x80; i++) {
                    if (func_0209854c(&data_0211020c, i) != 0 && func_02098584(&data_0211020c, i) == 0) {
                        people = data_020fde40.people;

                        if (func_02098564(&data_0211020c, i, *self->room) == 0 && people[i].rooms[*self->room] != 0) {
                            listed = 0;

                            for (j = 0; j < func_0204be9c(self->list); j++) {
                                if ((u16) people[i].number == func_0204be38(self->list, j)) {
                                    listed = 1;
                                }
                            }
                            if (listed == 0) {
                                func_0204bbd8(self->list, &people[i], people[i].number, 0, 0, 0);
                            }
                        }
                    }
                }
            }
            if (func_0204be9c(self->list) > 0 && func_02029814(self->script) != 29) {
                ret = 0;
                if (self->step == 0) {
                    FadeOut();
                    self->unk_08C = 0;
                    self->step++;
                } else if (self->step == 1) {
                    if (func_020819a0(data_0210bc88, 0) != 0) {
                        self->result = 0x6F;
                        ret          = 1;
                        ClearPads();
                        self->step = 0;
                    }
                    self->unk_08C = 0;
                }
            } else if (self->info->kind != 27 || func_02029814(self->script) != 29) {
                if (found != 0) {
                    if (command->op == 0) {
                        Run(self, command);
                    }
                } else if (self->info->kind == 27) {
                    ret = 0;
                    if (self->step == 0) {
                        FadeOut();
                        self->unk_08C = 0;
                        self->step++;
                    } else if (self->step == 1) {
                        if (func_020819a0(data_0210bc88, 0) != 0) {
                            self->result = 0x6F;
                            ret          = 1;
                            ClearPads();
                            self->step = 0;
                        }
                        self->unk_08C = 0;
                    }
                }
            }
            break;
        case 7: {
            s32 count;
            s32 linked;

            for (s32 i = 0; i < 0x80; i++) {
                if (func_0209854c(&data_0211020c, i) != 0 && func_02098584(&data_0211020c, i) == 0) {
                    Person *people = data_020fde40.people;

                    if (func_02098564(&data_0211020c, i, *self->room) == 0 && people[i].rooms[*self->room] != 0 &&
                        func_02098564(&data_0211020c, i, *self->room) == 0) {
                        func_0204bbd8(self->list, &people[i], people[i].number, 0, 0, 0);
                    }
                }
            }
            count  = func_0204be9c(self->list);
            linked = 0;
            for (s32 i = 0; i < count; i++) {
                if (func_0204beb4(self->list, i) != -1 && func_02098584(&data_0211020c, func_0204be38(self->list, i)) == 0 &&
                    func_02098564(&data_0211020c, func_0204be38(self->list, i), *self->room) == 0) {
                    Entry *base = func_0205554c(self->script->book);

                    entry = &base[self->info->group];
                    if (entry->linkOffset != -1) {
                        Command *link = (Command *) ((u8 *) base + entry->linkOffset);
                        s32 j;

                        for (j = 0; j < entry->linkCount; j++) {
                            if (link->op == 2 && link->flag == func_0204be38(self->list, i)) {
                                linked = 1;
                            }
                            link++;
                        }
                    }
                }
            }
            if (linked != 0) {
                ret           = 0;
                self->unk_064 = 0;
                if (self->step == 0) {
                    if (func_0204c01c(self->unk_128) == 0) {
                        FadeOut();
                        self->step = 1;
                    }
                    self->unk_08C = 0;
                } else if (self->step == 1) {
                    if (func_020819a0(data_0210bc88, 0) != 0) {
                        self->result = 0x6F;
                        self->step   = 0;
                        ret          = 1;
                    }
                    self->unk_08C = 0;
                }
                ClearPads();
                func_020973ac(data_02104738, 0, data_020ffd7c.unk_109A);
                func_020973ac(data_02104738, 1, data_020ffd7c.unk_10DA);
            } else {
                if (command->op == 0) {
                    menu           = (Menu *) data_0210031c;
                    *self->unk_078 = 0;
                    func_0205d5a4(menu);
                    func_0205d554(menu, func_0205d590(menu));
                    func_02028320(self->script, command->flag);
                    func_02028348(self->script, command->page, command->kind, command->line, 0);
                    func_02009d70(data_020fe160, 10);
                }
                func_0204bdac(self->list);
            }
            break;
        }
        case 8:
        case 26:
            if (self->unk_056 != 0) {
                if (self->step == 0 && self->info->kind == 8) {
                    for (s32 i = 0; i < 0x80; i++) {
                        if (func_0209854c(&data_0211020c, i) != 0 && func_02098584(&data_0211020c, i) == 0) {
                            Person *people = data_020fde40.people;

                            if (people[i].id == -1) {
                                break;
                            }
                            if (func_02098564(&data_0211020c, i, *self->room) == 0 && people[i].rooms[*self->room] != 0 &&
                                func_02098564(&data_0211020c, i, *self->room) == 0) {
                                func_0204bbd8(self->list, &people[i], people[i].number, 0, 0, 0);
                            }
                        }
                    }
                    if (self->info->kind == 8 && *self->room > 0 && *self->room < 14) {
                        s32 i;
                        ItemList *items;
                        Item *item;
                        s32 j;
                        items = data_02100e98.items;

                        for (i = 0; i < 0x40; i++) {
                            if (func_02098178(&data_0211020c, i) != 0 && func_0209820c(&data_0211020c, *self->room, i) == 0) {
                                item = items->items;

                                for (j = 0; j < items->count; j++) {
                                    if (i == item->id && item->rooms[*self->room - 1] != 0) {
                                        func_0204bbd8(self->list, item, item->id, 0, 0, -1);
                                    }
                                    item++;
                                }
                            }
                        }
                    }
                }
                if ((func_0204be9c(self->list) > 0 && func_02097f74(&data_0211020c, *self->room) > 0) ||
                    self->info->kind == 8 || self->info->kind == 26) {
                    ret           = 0;
                    self->unk_064 = 0;
                    if (self->step == 0) {
                        if (func_0204c01c(self->unk_128) == 0) {
                            FadeOut();
                            ClearPads();
                            self->step = 1;
                            FadeOut();
                        }
                        self->unk_08C = 0;
                    } else if (self->step == 1) {
                        if (func_020819a0(data_0210bc88, 0) != 0) {
                            self->result = 0x6F;
                            ret          = 1;
                            func_0204dabc(&data_020ffd7c, 0, 0x1000);
                            func_0204dabc(&data_020ffd7c, 1, 0x1000);
                            self->unk_052 = 0;
                            func_020973ac(data_02104738, 0, data_020ffd7c.unk_109A);
                            func_020973ac(data_02104738, 1, data_020ffd7c.unk_10DA);
                            self->step = 0;
                            for (s32 i = 0; i < func_0204be9c(self->list); i++) {
                            }
                        }
                        self->unk_08C = 0;
                    }
                }
            } else if (found != 0) {
                for (s32 i = 0; i < entry->count; i++) {
                    if (command->op == 0) {
                        Run(self, command);
                    }
                    command++;
                }
            }
            break;
        case 9:
            if (self->unk_056 != 0) {
                self->unk_064 = 1;
                ret           = 0;
                if (self->step == 0) {
                    if (func_0204c01c(self->unk_128) == 0) {
                        self->step = 1;
                        ClearPads();
                    }
                    self->unk_08C = 0;
                } else if (self->step == 1) {
                    self->result = 0x6F;
                    self->step   = 0;
                    ret          = 1;
                    for (s32 i = 0; i < func_0204be9c(self->list); i++) {
                    }
                    self->unk_08C = 0;
                }
            }
            break;
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
            if (self->leaving == 0) {
                if (found != 0) {
                    Run(self, command);
                    if (command->kind != 15) {
                        ret = 0;
                        self->leaving++;
                        self->unk_08C = 0;
                        if (command->kind != 3 || command->flag != 0xFFFE) {
                            func_02009d70(data_020fe160, 10);
                        }
                        func_020502d8(&data_020ffd7c, 0, -16, 10);
                        if (func_02097358(data_02104738) != 0) {
                            func_020502d8(&data_020ffd7c, 1, -16, 10);
                        }
                    }
                    func_0205aaa8(data_020fe4b4, 0);
                    func_0205aaa8(data_020fe4b4, 1);
                    data_020ffe7c.unk_7A = 0;
                    data_020ffe7c.unk_7C = 0;
                } else {
                    s16 count;
                    s16 k;
                    s32 busy;
                    count = func_02097270(data_02104738);
                    busy = k = 0;
                    for (; k < count; k++) {
                        if (*func_02097280(data_02104738, k) == 1) {
                            busy = 1;
                            break;
                        }
                    }
                    if (busy == 0) {
                        if (self->unk_3EA == 0) {
                            if (self->info->kind == 10) {
                                if (data_020ffd7c.unk_0448 == 0 && self->unk_404 != 0) {
                                    s16 screen;

                                    self->unk_08C = 0;
                                    screen        = func_02097358(data_02104738) != 0 ? 1 : 0;
                                    if (screen == 0) {
                                        func_02081ce4(data_0210bc88, -16.0f, 10, 0, 0);
                                    } else {
                                        func_02081df0(data_0210bc88, -16.0f, 10, 0, 0);
                                    }
                                    ret = 0;
                                    self->unk_3EA++;
                                } else if (self->source == 1 && func_020970e0(data_02104738) == 0x28 &&
                                           data_0211020c.chapter == 9 && func_02097e6c(&data_0211020c) == 0) {
                                    func_02098bb0(&data_0211020c);
                                }
                            } else if (self->info->kind == 11 || self->info->kind == 12 || self->info->kind == 13 ||
                                       self->info->kind == 14) {
                                if (data_020ffd7c.unk_044C == 0 && self->unk_408 != 0) {
                                    s16 screen;

                                    self->unk_08C = 0;
                                    screen        = func_02097358(data_02104738) != 0 ? 1 : 0;
                                    if (screen == 0) {
                                        func_02081ce4(data_0210bc88, -16.0f, 10, 0, 0);
                                    } else {
                                        func_02081df0(data_0210bc88, -16.0f, 10, 0, 0);
                                    }
                                    ret = 0;
                                    self->unk_3EA++;
                                }
                            }
                        } else if (func_02082074(data_0210bc88, func_02097358(data_02104738) != 0 ? 1 : 0) != 0) {
                            s16 screen = func_02097358(data_02104738);

                            if (self->unk_3EA == 1) {
                                self->unk_3E9 = 1;
                                ret           = 0;
                                self->unk_08C = 0;
                                self->unk_3EA++;
                            } else if (self->unk_3EA == 2 && screen == func_020078ec(data_020fdf08)) {
                                if (self->info->kind == 10) {
                                    func_0204cfc8(&data_020ffd7c, self->unk_404, 1);
                                } else if (self->info->kind == 11 || self->info->kind == 12 || self->info->kind == 13 ||
                                           self->info->kind == 14) {
                                    func_0204d120(&data_020ffd7c, self->unk_408);
                                    if (self->unk_40C != 0) {
                                        *self->unk_40C = 1;
                                    }
                                }
                            } else {
                                ret           = 0;
                                self->unk_08C = 0;
                            }
                        } else {
                            ret           = 0;
                            self->unk_08C = 0;
                        }
                    }
                }
            } else if (self->leaving == 1) {
                if (func_020508f4(&data_020ffd7c, 0) != 0 && func_020078ec(data_020fdf08) == 0) {
                    for (s32 i = 0; i < 3; i++) {
                        func_020840a4(data_020fea78, 5, i + 0x80, 1, 1);
                        func_02083870(data_020fea78, 5, i + 0x80);
                    }
                    self->leaving++;
                }
                ret           = 0;
                self->unk_08C = 0;
            } else if (self->leaving == 2) {
                func_0204cf1c(&data_020ffd7c);
                func_02086510(data_020fea78, 0);
                func_0204dbfc(&data_020ffd7c, 0, 3);
                func_0204dbfc(&data_020ffd7c, 1, 3);
            }
            break;
        case 15:
            if (found != 0) {
                if (self->line > 0) {
                    for (s32 i = 0; i < self->line; i++) {
                        command++;
                    }
                }
                if (command->op == 0) {
                    Run(self, command);
                }
            }
            break;
        case 22:
            if (found != 0 && command->op == 0) {
                Run(self, command);
                break;
            }
            if (self->step == 0) {
                Record *record;
                s32 state;
                s32 pos;
                u16 records;
                s16 *test;
                s32 head;
                u8 *table;
                s32 i;
                u8 open;
                s32 j;
                s32 m;
                records = *(u16 *) (table = data_020fde40.scripts);
                record  = (Record *) (table + 2);

                for (i = 0; i < records; i++) {
                    if (record->room == *self->room && record->kind == self->info->record) {
                        state = func_02098168(&data_0211020c, record->kind);
                        pos   = 0;
                        for (j = 0; j < state; j++) {
                            s32 k;
                            s16 *skip = (s16 *) (table + (record->offset + pos));
                            s32 tests = skip[1];
                            pos += 4;
                            pos += skip[0] * 4;
                            for (k = 0; k < tests; k++) {
                                s32 size = ((s16 *) (table + (record->offset + pos)))[1];
                                pos += 4;
                                pos += size * 2;
                            }
                        }
                        head = record->offset;
                        m    = 0;
                        open = 1;
                        head += pos;
                        pos += 4;
                        for (; m < *(s16 *) (table + head); m++) {
                            test = (s16 *) (table + (record->offset + pos));

                            if (test[0] == 0) {
                                if (func_02098040(&data_0211020c, func_020970e0(data_02104738), test[1]) == 0) {
                                    open = 0;
                                    break;
                                }
                            } else if (test[0] == 0) {
                                if (func_020977d4(&data_0211020c, test[1]) == 0) {
                                    open = 0;
                                    break;
                                }
                            }
                            pos += 4;
                        }
                        if (open != 0) {
                            func_02098158(&data_0211020c, record->kind, state + 1);
                        }
                        break;
                    }
                    record++;
                }
            }
            /* fallthrough */
        case 21:
            if (self->unk_08F != 0) {
                if (self->step == 0) {
                    s32 at;
                    Record *record;
                    s32 pos;
                    s16 *part;
                    s16 *test;
                    s32 k;
                    s32 i;
                    s32 j;
                    s32 state;
                    u16 records;
                    s16 closed;
                    u8 *table;
                    table   = data_020fde40.scripts;
                    records = *(u16 *) table;
                    record  = (Record *) (table + 2);

                    for (i = 0; i < records; i++) {
                        if (record->room == *self->room && record->kind == self->info->record) {
                            state = func_02098168(&data_0211020c, record->kind);
                            pos   = 0;
                            for (j = 0; j < state; j++) {
                                s32 k;
                                s16 *skip = (s16 *) (table + (record->offset + pos));
                                s32 tests = skip[1];
                                pos += 4;
                                pos += skip[0] * 4;
                                for (k = 0; k < tests; k++) {
                                    s32 size = ((s16 *) (table + (record->offset + pos)))[1];
                                    pos += 4;
                                    pos += size * 2;
                                }
                            }
                            part = (s16 *) (table + (record->offset + pos));
                            pos += 4;
                            pos += part[0] * 4;
                            for (j = 0; j < part[1]; j++) {
                                test   = (s16 *) (table + (record->offset + pos));
                                closed = 0;
                                pos += 4;
                                for (k = 0; k < test[1]; k++) {
                                    at = record->offset + pos;

                                    pos += 2;
                                    if (func_02098040(&data_0211020c, func_020970e0(data_02104738), *(s16 *) (table + at)) ==
                                        0) {
                                        closed = 1;
                                        break;
                                    }
                                }
                                if (closed == 0) {
                                    AddNpc(self, (u16) test[0]);
                                    self->unk_064 = 3;
                                }
                            }
                            FadeOut();
                            self->step    = 1;
                            ret           = 0;
                            self->unk_08C = 0;
                            break;
                        }
                        record++;
                    }
                } else if (func_0204be9c(self->list) > 0) {
                    ret = 0;
                    if (func_020819a0(data_0210bc88, 0) == 0) {
                        self->unk_08C = 0;
                    } else {
                        self->result = 0x6F;
                        self->step   = 0;
                        ret          = 1;
                        ClearPads();
                    }
                } else {
                    func_02081740(data_0210bc88, 0, 0x3F, 3, 0, 1, 0);
                }
            } else if (command->op == 0) {
                Run(self, command);
            }
            break;
        case 24: {
            Area *area = &self->script->area;

            if (area != 0) {
                if (self->step == 0) {
                    if (func_0202980c(self->script) > *self->page) {
                        func_0205db70(area);
                        self->step    = 1;
                        ret           = 0;
                        self->unk_08C = 0;
                    } else {
                        func_0205dc9c(area);
                    }
                } else if (self->step == 1) {
                    func_0205db70(area);
                    ret           = 0;
                    self->unk_08C = 0;
                    if (func_020819a0(data_0210bc88, 0) != 0) {
                        self->step = 2;
                    }
                } else if (self->step == 2) {
                    if (func_0205db70(area) != 0) {
                        u8 *data = area->data;
                        s32 pos;
                        Header *header;

                        func_02029804(self->script, *(s16 *) data);
                        pos    = 0;
                        header = (Header *) (data + (*self->page * 8 + 2));
                        for (s32 i = 0; i < header->count; i++) {
                            Choice *choice = (Choice *) (data + (header->offset + pos));
                            Test *test;
                            s32 open = 1;
                            s32 j;

                            pos += 4;
                            test = (Test *) (data + (header->offset + pos));
                            pos += choice->count * 8;
                            for (j = 0; j < choice->count; j++) {
                                if (test->kind == 0) {
                                    if (func_020977d4(&data_0211020c, test->a) == 0) {
                                        open = 0;
                                        break;
                                    }
                                } else if (test->kind == 1) {
                                    if (func_020979fc(&data_0211020c, test->a) == 0) {
                                        open = 0;
                                        break;
                                    }
                                } else if (test->kind == 2) {
                                    if (func_02098040(&data_0211020c, test->a, test->b) == 0) {
                                        open = 0;
                                        break;
                                    }
                                }
                                test++;
                            }
                            if (open != 0) {
                                AddNpc(self, choice->id);
                                self->unk_064 = 4;
                            }
                        }
                        self->result = 0x6F;
                        self->step   = 0;
                        ret          = 1;
                        ClearPads();
                    } else {
                        ret           = 0;
                        self->unk_08C = 0;
                    }
                }
            }
            break;
        }
        case 17: {
            Header *header;
            s32 pos;
            s32 i;
            Area *area;
            u8 *data;
            Choice *choice;
            area = &self->script->area;
            if (area != 0 && (data = area->data) != 0) {
                func_02029804(self->script, *(s16 *) data);
                pos    = 0;
                header = (Header *) (data + (*self->page * 8 + 2));
                for (i = 0; i < header->count; i++) {
                    choice = (Choice *) (data + (header->offset + pos));

                    pos += 4;
                    pos += choice->count * 8;
                    if (choice->id == self->info->id) {
                        if (choice->last != 0) {
                            (*self->page)++;
                            if (header->next != 0xFFFF) {
                                func_0202832c(self->script, 0x18, header->next);
                            } else {
                                s16 chapter;

                                func_0205dc9c(area);
                                chapter = data_0211020c.chapter + 1;
                                if (chapter < 10) {
                                    func_020971d8(data_02104738, 4, chapter);
                                }
                            }
                        } else {
                            func_0202832c(self->script, 0x18, header->first);
                        }
                    }
                }
            }
            break;
        }
        case 30:
            func_0205aaa8(data_020fe4b4, 0);
            func_0205aaa8(data_020fe4b4, 1);
            break;
    }
    return ret;
}
}
