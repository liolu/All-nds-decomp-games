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
    u8 unk_01[0x7F];
    s16 number;
    u8 unk_82[0x1E];
    u8 rooms[0x10];
};
struct Item {
    u8 unk_00[0x40];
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
    u8 unk_00[0x40];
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
void *func_02052908(void *);
s32 func_0206050c(void *);
s16 func_020989ec(void *);
void func_02099a24(void *, s16, s16);
Entry *func_02055a20(void *);
void func_0209bb68(...);
s32 func_0204df6c(void *, s32);
void func_02028cb8(Script *, s32);
void func_02028ce0(Script *, u16, u8, u16, s32);
s32 func_0204c228(void *);
s32 func_020999d0(void *, s16);
s32 func_0204c3a8(void *);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082270(void *, s32);
s32 func_02099fc4(void *, s16);
s32 func_02099ffc(void *, s16);
s32 func_02099fdc(void *, s16, s16);
void func_0204bf64(void *, void *, s16, s16, s16, s32);
void func_0205af80(void *, s32);
void func_02056638(void *);
void func_0204c138(void *);
void func_0202902c(Script *);
void func_02052898(void *);
void func_0202a15c(Script *);
s16 func_0204c1c4(void *, s16);
s32 func_0202a178(Script *);
s32 func_0204c240(void *, s16);
void func_02098cb8(void *, s32, void *);
void func_0205da90(void *);
s32 func_0205da7c(void *);
void func_0205da40(void *, s32);
void func_02009d60(void *, s32);
s32 func_02099bd4(void *, u16);
s32 func_02099c68(void *, u16, u16);
void func_0204df38(void *, s32, s32);
void func_020507a0(void *, s32, s32, s32);
s32 func_02098c64(void *);
s16 func_02098b7c(void *);
s8 *func_02098b8c(void *, s16);
void func_020825b4(void *, f32, s32, s32, s32);
void func_020826c0(void *, f32, s32, s32, s32);
s32 func_020998c8(void *);
void func_0209a650(void *);
s32 func_02082944(void *, s16);
s32 func_020078dc(void *);
void func_0204d428(void *, s32, s32);
void func_0204d580(void *, s32);
s32 func_02050dbc(void *, s32);
void func_02084974(void *, s32, s16, s32, s32);
void func_02084140(void *, s32, s16);
void func_0204d37c(void *);
void func_02086de0(void *, s32);
void func_0204e078(void *, s32, s32);
s32 func_02099bc4(void *, s16);
s32 func_02099a9c(void *, s16, s16);
s32 func_02099230(void *, u16);
void func_02099bb4(void *, s16, s16);
s32 func_0202a170(Script *);
s32 func_0205e05c(Area *);
void func_0205e188(Area *);
void func_0202a168(Script *, s16);
s32 func_02099458(void *, u8);
void func_02028cc4(Script *, s32, s32);
void func_02098ae4(void *, s8, s16);

extern u8 data_02100260[];
extern Stage data_020ffcc0;
extern u8 data_02104afc[];
extern Save data_021105f8;
extern RoomData data_02100ddc;
extern u8 data_0210c074[];
extern Tables data_020fdd80;
extern Pad data_020ffdc0;
extern u8 data_020fe3f8[];
extern u8 data_020fe0a0[];
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern const char data_020f3dc4[];
extern const char data_020f3dd0[];

static inline void Run(Obj *self, Command *command) {
    func_02028cb8(self->script, command->flag);
    func_02028ce0(self->script, command->page, command->kind, command->line, 0);
}

static inline void ClearPads(void) {
    data_020ffdc0.unk_7A = 0;
    data_020ffdc0.unk_7C = 0;
    func_0205af80(data_020fe3f8, 0);
    func_0205af80(data_020fe3f8, 1);
}

static inline void FadeOut(void) {
    func_02082010(data_0210c074, 0, 0x3F, 2, 0, 10, 0);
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

    func_0204bf64(self->list, npc, npc->id, npc->x, npc->y, 0);
}

s32 func_0203dc10(Obj *self) {
    s32 ret = 2;
    s32 found;
    Entry *entry;
    Command *command;
    Menu *menu = (Menu *) data_02100260;

    if (menu != 0 && menu->active != 0) {
        self->unk_08C = 0;
        return 0;
    }
    if (func_0206050c(func_02052908(&data_020ffcc0)) != 0) {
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

        func_02099a24(&data_021105f8, func_020989ec(data_02104afc), self->unk_054);
        base = func_02055a20(self->script->book);
        if (self->info->group != 0xFFFF) {
            entry = &base[self->info->group];
            if (entry->offset != -1) {
                command = (Command *) ((u8 *) base + entry->offset);
                found   = 1;
            }
        }
    } else if (self->source == 1) {
        Entry *base = data_02100ddc.entries;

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
        func_0209bb68(data_020f3dc4);
    } else {
        func_0209bb68(data_020f3dd0, self->info->group);
    }
    if (func_0204df6c(&data_020ffcc0, 0) == 0 || func_0204df6c(&data_020ffcc0, 1) == 0) {
        self->unk_08C = 0;
        return 0;
    }
    switch (self->info->kind) {
        case 0:
            if (found != 0) {
                if (command->op == 0) {
                    Run(self, command);
                }
            } else if (func_0204c228(self->list) > 0 && func_020999d0(&data_021105f8, *self->room) > 0) {
                ret = 0;
                if (self->step == 0) {
                    if (func_0204c3a8(self->unk_128) == 0) {
                        FadeOut();
                        self->step = 1;
                    }
                    self->unk_08C = 0;
                } else {
                    if (func_02082270(data_0210c074, 0) != 0) {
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
            } else if (func_0204c228(self->list) > 0 && func_020999d0(&data_021105f8, *self->room) > 0) {
                ret           = 0;
                self->unk_064 = 0;
                if (self->step == 0) {
                    if (func_0204c3a8(self->unk_128) == 0) {
                        FadeOut();
                        self->step = 1;
                    }
                    self->unk_08C = 0;
                } else if (self->step == 1) {
                    if (func_02082270(data_0210c074, 0) != 0) {
                        for (s32 i = 0; i < 0x80; i++) {
                            if (func_02099fc4(&data_021105f8, i) != 0 && func_02099ffc(&data_021105f8, i) == 0) {
                                Person *people = data_020fdd80.people;

                                if (func_02099fdc(&data_021105f8, i, *self->room) == 0 && people[i].rooms[*self->room] != 0) {
                                    func_0204bf64(self->list, &people[i], people[i].number, 0, 0, 0);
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
            func_02056638(self->unk_148);
            break;
        case 2:
            if (found != 0 && command->op == 0) {
                Run(self, command);
            }
            func_0204c138(self->list);
            break;
        case 5:
            if (found != 0 && command->op == 0) {
                Run(self, command);
                func_0202902c(self->script);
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
                func_02052898(&data_020ffcc0);
                func_0202a15c(self->script);
                s32 i;
                Person *people;
                s32 listed;
                s32 j;
                for (i = 0; i < 0x80; i++) {
                    if (func_02099fc4(&data_021105f8, i) != 0 && func_02099ffc(&data_021105f8, i) == 0) {
                        people = data_020fdd80.people;

                        if (func_02099fdc(&data_021105f8, i, *self->room) == 0 && people[i].rooms[*self->room] != 0) {
                            listed = 0;

                            for (j = 0; j < func_0204c228(self->list); j++) {
                                if ((u16) people[i].number == func_0204c1c4(self->list, j)) {
                                    listed = 1;
                                }
                            }
                            if (listed == 0) {
                                func_0204bf64(self->list, (u8 *) people + i * (s32) sizeof(Person), people[i].number, 0, 0, 0);
                            }
                        }
                    }
                }
            }
            if (func_0204c228(self->list) > 0 && func_0202a178(self->script) != 29) {
                ret = 0;
                if (self->step == 0) {
                    FadeOut();
                    self->unk_08C = 0;
                    self->step++;
                } else if (self->step == 1) {
                    if (func_02082270(data_0210c074, 0) != 0) {
                        self->result = 0x6F;
                        ret          = 1;
                        ClearPads();
                        self->step = 0;
                    }
                    self->unk_08C = 0;
                }
            } else if (self->info->kind != 27 || func_0202a178(self->script) != 29) {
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
                        if (func_02082270(data_0210c074, 0) != 0) {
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
                if (func_02099fc4(&data_021105f8, i) != 0 && func_02099ffc(&data_021105f8, i) == 0) {
                    Person *people = data_020fdd80.people;

                    if (func_02099fdc(&data_021105f8, i, *self->room) == 0 && people[i].rooms[*self->room] != 0 &&
                        func_02099fdc(&data_021105f8, i, *self->room) == 0) {
                        func_0204bf64(self->list, (u8 *) people + i * (s32) sizeof(Person), people[i].number, 0, 0, 0);
                    }
                }
            }
            count  = func_0204c228(self->list);
            linked = 0;
            for (s32 i = 0; i < count; i++) {
                if (func_0204c240(self->list, i) != -1 && func_02099ffc(&data_021105f8, func_0204c1c4(self->list, i)) == 0 &&
                    func_02099fdc(&data_021105f8, func_0204c1c4(self->list, i), *self->room) == 0) {
                    Entry *base = func_02055a20(self->script->book);

                    entry = &base[self->info->group];
                    if (entry->linkOffset != -1) {
                        Command *link = (Command *) ((u8 *) base + entry->linkOffset);
                        s32 j;

                        for (j = 0; j < entry->linkCount; j++) {
                            if (link->op == 2 && link->flag == func_0204c1c4(self->list, i)) {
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
                    if (func_0204c3a8(self->unk_128) == 0) {
                        FadeOut();
                        self->step = 1;
                    }
                    self->unk_08C = 0;
                } else if (self->step == 1) {
                    if (func_02082270(data_0210c074, 0) != 0) {
                        self->result = 0x6F;
                        self->step   = 0;
                        ret          = 1;
                    }
                    self->unk_08C = 0;
                }
                ClearPads();
                func_02098cb8(data_02104afc, 0, data_020ffcc0.unk_109A);
                func_02098cb8(data_02104afc, 1, data_020ffcc0.unk_10DA);
            } else {
                if (command->op == 0) {
                    menu           = (Menu *) data_02100260;
                    *self->unk_078 = 0;
                    func_0205da90(menu);
                    func_0205da40(menu, func_0205da7c(menu));
                    func_02028cb8(self->script, command->flag);
                    func_02028ce0(self->script, command->page, command->kind, command->line, 0);
                    func_02009d60(data_020fe0a0, 10);
                }
                func_0204c138(self->list);
            }
            break;
        }
        case 8:
        case 26:
            if (self->unk_056 != 0) {
                if (self->step == 0 && self->info->kind == 8) {
                    for (s32 i = 0; i < 0x80; i++) {
                        if (func_02099fc4(&data_021105f8, i) != 0 && func_02099ffc(&data_021105f8, i) == 0) {
                            Person *people = data_020fdd80.people;

                            if (people[i].id == -1) {
                                break;
                            }
                            if (func_02099fdc(&data_021105f8, i, *self->room) == 0 && people[i].rooms[*self->room] != 0 &&
                                func_02099fdc(&data_021105f8, i, *self->room) == 0) {
                                func_0204bf64(self->list, (u8 *) people + i * (s32) sizeof(Person), people[i].number, 0, 0, 0);
                            }
                        }
                    }
                    if (self->info->kind == 8 && *self->room > 0 && *self->room < 14) {
                        s32 i;
                        ItemList *items;
                        Item *item;
                        s32 j;
                        items = data_02100ddc.items;

                        for (i = 0; i < 0x40; i++) {
                            if (func_02099bd4(&data_021105f8, i) != 0 && func_02099c68(&data_021105f8, *self->room, i) == 0) {
                                item = items->items;

                                for (j = 0; j < items->count; j++) {
                                    if (i == item->id && item->rooms[*self->room - 1] != 0) {
                                        func_0204bf64(self->list, item, item->id, 0, 0, -1);
                                    }
                                    item++;
                                }
                            }
                        }
                    }
                }
                if ((func_0204c228(self->list) > 0 && func_020999d0(&data_021105f8, *self->room) > 0) ||
                    self->info->kind == 8 || self->info->kind == 26) {
                    ret           = 0;
                    self->unk_064 = 0;
                    if (self->step == 0) {
                        if (func_0204c3a8(self->unk_128) == 0) {
                            FadeOut();
                            ClearPads();
                            self->step = 1;
                            FadeOut();
                        }
                        self->unk_08C = 0;
                    } else if (self->step == 1) {
                        if (func_02082270(data_0210c074, 0) != 0) {
                            self->result = 0x6F;
                            ret          = 1;
                            func_0204df38(&data_020ffcc0, 0, 0x1000);
                            func_0204df38(&data_020ffcc0, 1, 0x1000);
                            self->unk_052 = 0;
                            func_02098cb8(data_02104afc, 0, data_020ffcc0.unk_109A);
                            func_02098cb8(data_02104afc, 1, data_020ffcc0.unk_10DA);
                            self->step = 0;
                            for (s32 i = 0; i < func_0204c228(self->list); i++) {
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
                    if (func_0204c3a8(self->unk_128) == 0) {
                        self->step = 1;
                        ClearPads();
                    }
                    self->unk_08C = 0;
                } else if (self->step == 1) {
                    self->result = 0x6F;
                    self->step   = 0;
                    ret          = 1;
                    for (s32 i = 0; i < func_0204c228(self->list); i++) {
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
                            func_02009d60(data_020fe0a0, 10);
                        }
                        func_020507a0(&data_020ffcc0, 0, -16, 10);
                        if (func_02098c64(data_02104afc) != 0) {
                            func_020507a0(&data_020ffcc0, 1, -16, 10);
                        }
                    }
                    func_0205af80(data_020fe3f8, 0);
                    func_0205af80(data_020fe3f8, 1);
                    data_020ffdc0.unk_7A = 0;
                    data_020ffdc0.unk_7C = 0;
                } else {
                    s16 count;
                    s16 k;
                    s32 busy;
                    count = func_02098b7c(data_02104afc);
                    busy = k = 0;
                    for (; k < count; k++) {
                        if (*func_02098b8c(data_02104afc, k) == 1) {
                            busy = 1;
                            break;
                        }
                    }
                    if (busy == 0) {
                        if (self->unk_3EA == 0) {
                            if (self->info->kind == 10) {
                                if (data_020ffcc0.unk_0448 == 0 && self->unk_404 != 0) {
                                    s16 screen;

                                    self->unk_08C = 0;
                                    screen        = func_02098c64(data_02104afc) != 0 ? 1 : 0;
                                    if (screen == 0) {
                                        func_020825b4(data_0210c074, -16.0f, 10, 0, 0);
                                    } else {
                                        func_020826c0(data_0210c074, -16.0f, 10, 0, 0);
                                    }
                                    ret = 0;
                                    self->unk_3EA++;
                                } else if (self->source == 1 && func_020989ec(data_02104afc) == 0x28 &&
                                           data_021105f8.chapter == 9 && func_020998c8(&data_021105f8) == 0) {
                                    func_0209a650(&data_021105f8);
                                }
                            } else if (self->info->kind == 11 || self->info->kind == 12 || self->info->kind == 13 ||
                                       self->info->kind == 14) {
                                if (data_020ffcc0.unk_044C == 0 && self->unk_408 != 0) {
                                    s16 screen;

                                    self->unk_08C = 0;
                                    screen        = func_02098c64(data_02104afc) != 0 ? 1 : 0;
                                    if (screen == 0) {
                                        func_020825b4(data_0210c074, -16.0f, 10, 0, 0);
                                    } else {
                                        func_020826c0(data_0210c074, -16.0f, 10, 0, 0);
                                    }
                                    ret = 0;
                                    self->unk_3EA++;
                                }
                            }
                        } else if (func_02082944(data_0210c074, func_02098c64(data_02104afc) != 0 ? 1 : 0) != 0) {
                            s16 screen = func_02098c64(data_02104afc);

                            if (self->unk_3EA == 1) {
                                self->unk_3E9 = 1;
                                ret           = 0;
                                self->unk_08C = 0;
                                self->unk_3EA++;
                            } else if (self->unk_3EA == 2 && screen == func_020078dc(data_020fde48)) {
                                if (self->info->kind == 10) {
                                    func_0204d428(&data_020ffcc0, self->unk_404, 1);
                                } else if (self->info->kind == 11 || self->info->kind == 12 || self->info->kind == 13 ||
                                           self->info->kind == 14) {
                                    func_0204d580(&data_020ffcc0, self->unk_408);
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
                if (func_02050dbc(&data_020ffcc0, 0) != 0 && func_020078dc(data_020fde48) == 0) {
                    for (s32 i = 0; i < 3; i++) {
                        func_02084974(data_020fe9bc, 5, i + 0x80, 1, 1);
                        func_02084140(data_020fe9bc, 5, i + 0x80);
                    }
                    self->leaving++;
                }
                ret           = 0;
                self->unk_08C = 0;
            } else if (self->leaving == 2) {
                func_0204d37c(&data_020ffcc0);
                func_02086de0(data_020fe9bc, 0);
                func_0204e078(&data_020ffcc0, 0, 3);
                func_0204e078(&data_020ffcc0, 1, 3);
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
                records = *(u16 *) (table = data_020fdd80.scripts);
                record  = (Record *) (table + 2);

                for (i = 0; i < records; i++) {
                    if (record->room == *self->room && record->kind == self->info->record) {
                        state = func_02099bc4(&data_021105f8, record->kind);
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
                                if (func_02099a9c(&data_021105f8, func_020989ec(data_02104afc), test[1]) == 0) {
                                    open = 0;
                                    break;
                                }
                            } else if (test[0] == 0) {
                                if (func_02099230(&data_021105f8, test[1]) == 0) {
                                    open = 0;
                                    break;
                                }
                            }
                            pos += 4;
                        }
                        if (open != 0) {
                            func_02099bb4(&data_021105f8, record->kind, state + 1);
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
                    table   = data_020fdd80.scripts;
                    records = *(u16 *) table;
                    record  = (Record *) (table + 2);

                    for (i = 0; i < records; i++) {
                        if (record->room == *self->room && record->kind == self->info->record) {
                            state = func_02099bc4(&data_021105f8, record->kind);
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
                                    if (func_02099a9c(&data_021105f8, func_020989ec(data_02104afc), *(s16 *) (table + at)) ==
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
                } else if (func_0204c228(self->list) > 0) {
                    ret = 0;
                    if (func_02082270(data_0210c074, 0) == 0) {
                        self->unk_08C = 0;
                    } else {
                        self->result = 0x6F;
                        self->step   = 0;
                        ret          = 1;
                        ClearPads();
                    }
                } else {
                    func_02082010(data_0210c074, 0, 0x3F, 3, 0, 1, 0);
                }
            } else if (command->op == 0) {
                Run(self, command);
            }
            break;
        case 24: {
            Area *area = &self->script->area;

            if (area != 0) {
                if (self->step == 0) {
                    if (func_0202a170(self->script) > *self->page) {
                        func_0205e05c(area);
                        self->step    = 1;
                        ret           = 0;
                        self->unk_08C = 0;
                    } else {
                        func_0205e188(area);
                    }
                } else if (self->step == 1) {
                    func_0205e05c(area);
                    ret           = 0;
                    self->unk_08C = 0;
                    if (func_02082270(data_0210c074, 0) != 0) {
                        self->step = 2;
                    }
                } else if (self->step == 2) {
                    if (func_0205e05c(area) != 0) {
                        u8 *data = area->data;
                        s32 pos;
                        Header *header;

                        func_0202a168(self->script, *(s16 *) data);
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
                                    if (func_02099230(&data_021105f8, test->a) == 0) {
                                        open = 0;
                                        break;
                                    }
                                } else if (test->kind == 1) {
                                    if (func_02099458(&data_021105f8, test->a) == 0) {
                                        open = 0;
                                        break;
                                    }
                                } else if (test->kind == 2) {
                                    if (func_02099a9c(&data_021105f8, test->a, test->b) == 0) {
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
                func_0202a168(self->script, *(s16 *) data);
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
                                func_02028cc4(self->script, 0x18, header->next);
                            } else {
                                s16 chapter;

                                func_0205e188(area);
                                chapter = data_021105f8.chapter + 1;
                                if (chapter < 10) {
                                    func_02098ae4(data_02104afc, 4, chapter);
                                }
                            }
                        } else {
                            func_02028cc4(self->script, 0x18, header->first);
                        }
                    }
                }
            }
            break;
        }
        case 30:
            func_0205af80(data_020fe3f8, 0);
            func_0205af80(data_020fe3f8, 1);
            break;
    }
    return ret;
}
}
