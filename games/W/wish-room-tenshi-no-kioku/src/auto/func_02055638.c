#include "m2c.h"

typedef struct Context {
    u8 pad_00[0x3E];
    u8 unk_3E;
} Context;

typedef struct Item {
    u16 kind;
    u16 id;
    s16 value;
    u8 pad_06[8];
    u16 room;
    union {
        struct {
            u8 first;
            u8 second;
        } bytes;
        u16 half;
    } arg;
    u16 param;
} Item;

typedef struct Group {
    u16 id;
    u16 chapter;
    s32 items;
    u32 count;
    s32 unk_0C;
} Group;

typedef struct Page {
    u16 id;
    s32 groups;
    u32 count;
    s32 unk_0C;
} Page;

typedef struct Script {
    s32 pages;
    u32 count;
    s32 groups;
    s32 unk_0C;
    s32 items;
} Script;

typedef struct Finder {
    s32 unk_00;
    Context *context;
    Group *group;
    Item *item;
} Finder;

void func_0202844c(Context *, u16 *, u16 *, u16 *, u16 *);
void func_0202857c(Context *, u16 *, u16 *, u16 *, u16 *);
s32 func_02028478(Context *);
s32 func_020286c0(Context *);
s32 func_020286c8(Context *);
s32 func_02028480(Context *);
s32 func_02028488(Context *);
void func_02028490(Context *);
s32 func_02028420(Context *);
s32 func_02028428(Context *);
s32 func_02029334(Context *, u16, u16, s16, s32);
void func_0200acc0(void *, s32);
void func_0200ad08(void *, s32);
void func_0200ad90(void *, s32);
s32 func_02097e6c(void *);
s32 func_020970e0(void *);
void func_0209a0c8(const char *, ...);
extern u8 data_020fe018[];
extern u8 data_021077ba;
extern u8 data_0211020c[];
extern u8 data_02104738[];
extern const char data_020f3dfc[];
extern const char data_020f3e30[];
extern const char data_020f3e64[];
extern const char data_020f3e84[];
extern const char data_020f3eb0[];
extern const char data_020f3ed8[];
extern const char data_020f3efc[];
extern const char data_020f3f0c[];
extern const char data_020f3f20[];

s32 func_02055638(Finder *self, Group **outGroup, Item **outItem, Script *script, s32 all) {
    u16 page;
    u16 group;
    u16 kind;
    u16 id;
    u16 second;
    u16 param;
    u32 room;
    s32 found;
    u32 object;
    s32 letter;
    Item *entry;
    s32 number;
    u32 count;
    s32 saved;
    Page *pages;
    u32 i;
    Group *groups;
    u32 groupCount;
    u32 j;
    u32 itemCount;
    u32 k;
    s32 first;
    s32 last;
    s32 choice;
    s32 answer;

    if (self->context == NULL) {
        return 0;
    }
    if (script == NULL) {
        return 0;
    }
    count  = script->count;
    page   = 0;
    group  = 0;
    kind   = 0;
    id     = 0;
    second = 0;
    param  = 0;
    number = 0;
    saved  = 0;
    letter = 0;
    first  = 0;
    last   = 0;
    choice = 0;
    answer = 0;
    func_0202844c(self->context, &page, &group, &kind, &id);
    if (page == 0xFFFE) {
        func_0202857c(self->context, &page, &group, &second, &param);
        number = func_02028478(self->context);
    }
    if (kind == 0x10) {
        letter                = func_020286c0(self->context);
        saved                 = self->context->unk_3E;
        self->context->unk_3E = 0;
    } else if (kind == 0x14 || kind == 0x1E) {
        first = func_02028480(self->context);
        last  = func_02028488(self->context);
        if (kind == 0x14) {
            page = 0xCA;
        }
    } else if (kind == 0x1A) {
        choice = func_02028420(self->context);
    } else if (kind == 1) {
        choice = func_02028420(self->context);
    } else if (kind == 0x1F) {
        answer = func_020286c8(self->context);
        page   = 0xCB;
    }
    pages = (Page *) ((u8 *) script + script->pages);
    found = 0;
    func_0200acc0(data_020fe018, 9);
    for (i = 0; i < count; i++) {
        if (pages->id == page || data_021077ba != 0) {
            groups     = (Group *) ((u8 *) script + (script->groups + pages->groups));
            groupCount = pages->count;
            for (j = 0; j < groupCount; j++) {
                func_0209a0c8(data_020f3dfc, groups->id, group, groups->chapter, func_02097e6c(data_0211020c));
                if ((groups->id == group && groups->chapter == func_02097e6c(data_0211020c)) || all != 0 ||
                    (page == 0xFFFE && groups->chapter == func_02097e6c(data_0211020c)) || data_021077ba != 0) {
                    if (all == 0) {
                        self->group = groups;
                    } else {
                        self->group = (Group *) ((u8 *) script + (script->groups + pages->groups));
                    }
                    self->item = (Item *) ((u8 *) script + (script->items + self->group->items));
                    itemCount  = self->group->count;
                    for (k = 0; k < itemCount; k++) {
                        Item *item;

                        if (data_021077ba != 0) {
                            func_0209a0c8(data_020f3e30, id, (u16) self->item->value);
                            if (id == (u16) self->item->value) {
                                func_0209a0c8(data_020f3e64);
                                found = 1;
                                break;
                            }
                            self->item++;
                            continue;
                        }
                        item = self->item;
                        if (kind == item->kind) {
                            if (item->kind == 0x10) {
                                func_0209a0c8(data_020f3e84, item->arg.bytes.first, letter, item->param, param, second,
                                              item->arg.bytes.second, item->room, func_020970e0(data_02104738));
                                if (saved != 0) {
                                    if (self->item->arg.bytes.first == letter) {
                                        if (all == 0) {
                                            found = func_02029334(self->context, kind, id, self->item->value, 0);
                                        } else {
                                            found = func_02029334(self->context, kind, id, self->item->value, 1);
                                        }
                                        if (found == 0) {
                                            goto next;
                                        }
                                        break;
                                    }
                                } else if (second == 0xFFFF || second == 0 || (letter == 0 && param == 0)) {
                                    if (self->item->arg.bytes.first == letter && self->item->param == param) {
                                        if (all == 0) {
                                            found = func_02029334(self->context, kind, id, self->item->value, 0);
                                        } else {
                                            found = func_02029334(self->context, kind, id, self->item->value, 1);
                                        }
                                        if (found == 0) {
                                            goto next;
                                        }
                                        break;
                                    }
                                } else {
                                    entry = self->item;
                                    if (entry->arg.bytes.first == letter && entry->arg.bytes.second == second &&
                                        entry->param == param) {
                                        if (all == 0) {
                                            found = func_02029334(self->context, kind, id, entry->value, 0);
                                        } else if (entry->room == func_020970e0(data_02104738)) {
                                            found = func_02029334(self->context, kind, id, entry->value, 1);
                                        }
                                    }
                                    if (found == 0) {
                                        goto next;
                                    }
                                    break;
                                }
                            } else if (item->kind == 0x14) {
                                if (item->arg.bytes.first == first && item->arg.bytes.second == last) {
                                    found = 1;
                                    break;
                                }
                            } else if (kind == 10 || kind == 11 || kind == 12 || kind == 13 || kind == 14) {
                                if (number >= 0) {
                                    if (item->kind == 11 || item->kind == 12 || item->kind == 14) {
                                        func_0209a0c8(data_020f3eb0, item->arg.half, number);
                                        func_0209a0c8(data_020f3ed8, self->item->kind, kind);
                                        if (self->item->arg.half == number) {
                                            if (all == 0) {
                                                found = func_02029334(self->context, kind, id, self->item->value, 0);
                                                func_02028490(self->context);
                                            } else {
                                                found = func_02029334(self->context, kind, id, self->item->value, 1);
                                            }
                                            if (found == 0) {
                                                goto next;
                                            }
                                            break;
                                        }
                                    }
                                } else if (item->kind == 10 || item->kind == 13) {
                                    room   = (u16) (item->arg.half >> 8);
                                    object = (u8) item->arg.half;
                                    if (room == 0x29) {
                                        func_0209a0c8(data_020f3efc, item->arg.half, second, item->param, param);
                                        func_0209a0c8(data_020f3f0c, room, object);
                                    }
                                    if (room == func_020970e0(data_02104738) && object == second &&
                                        self->item->param == param) {
                                        if (all == 0) {
                                            found = func_02029334(self->context, kind, id, self->item->value, 0);
                                            func_02028490(self->context);
                                        } else {
                                            found = func_02029334(self->context, kind, id, self->item->value, 1);
                                        }
                                    }
                                    if (found == 0) {
                                        goto next;
                                    }
                                    break;
                                }
                            } else if (kind == 1) {
                                if (item->param == choice) {
                                    found = func_02029334(self->context, item->kind, item->id, item->value, 0);
                                }
                                if (found == 0) {
                                    goto next;
                                }
                                break;
                            } else if (kind == 0x1A) {
                                if (item->arg.half == choice) {
                                    found = func_02029334(self->context, item->kind, item->id, item->value, 0);
                                }
                                if (found == 0) {
                                    goto next;
                                }
                                break;
                            } else if (kind == 0x1D) {
                                s32 speaker = func_02028428(self->context);

                                if (speaker == self->item->arg.bytes.first) {
                                    found = func_02029334(self->context, kind, id, self->item->value, 0);
                                }
                                if (found == 0) {
                                    goto next;
                                }
                                break;
                            } else if (kind == 0x1E) {
                                if (item->arg.half == first && item->param == last) {
                                    found = 1;
                                    break;
                                }
                            } else if (kind == 0x1F) {
                                if (item->arg.bytes.first == answer) {
                                    found = func_02029334(self->context, item->kind, item->id, item->value, 1);
                                }
                                if (found == 0) {
                                    goto next;
                                }
                                break;
                            } else if (kind == 0x20) {
                                found = func_02029334(self->context, item->kind, item->id, item->value, 0);
                                if (found == 0) {
                                    goto next;
                                }
                                break;
                            } else if (page != 0xFFFE || kind == 15 || kind == 3) {
                                func_0209a0c8(data_020f3f20, item->kind, kind, item->id, id);
                                if (all == 0 || kind != 0) {
                                    if (self->item->id == id) {
                                        found = func_02029334(self->context, kind, id, self->item->value, all != 0);
                                        if (found == 0) {
                                            goto next;
                                        }
                                        break;
                                    }
                                } else {
                                    found = func_02029334(self->context, kind, id, self->item->value, 1);
                                    if (found == 0) {
                                        goto next;
                                    }
                                    break;
                                }
                            }
                        }
                    next:
                        self->item++;
                    }
                    if (found != 0) {
                        break;
                    }
                }
                groups++;
            }
            if (found != 0) {
                break;
            }
            self->group = groups;
        }
        if (found != 0) {
            break;
        }
        pages++;
    }
    func_0200ad08(data_020fe018, 9);
    func_0200ad90(data_020fe018, 9);
    if (found != 0) {
        *outGroup = self->group;
        *outItem  = self->item;
        return 1;
    }
    *outGroup = NULL;
    *outItem  = NULL;
    return 0;
}
