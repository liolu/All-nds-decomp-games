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

void func_02028de4(Context *, u16 *, u16 *, u16 *, u16 *);
void func_02028f14(Context *, u16 *, u16 *, u16 *, u16 *);
s32 func_02028e10(Context *);
s32 func_02029058(Context *);
s32 func_02029060(Context *);
s32 func_02028e18(Context *);
s32 func_02028e20(Context *);
void func_02028e28(Context *);
s32 func_02028db8(Context *);
s32 func_02028dc0(Context *);
s32 func_02029ccc(Context *, u16, u16, s16, s32);
void func_0200ac0c(void *, s32);
void func_0200ac50(void *, s32);
void func_0200ac50(void *, s32);
s32 func_020998c8(void *);
s32 func_020989ec(void *);
void func_0209bb68(const char *, ...);
extern u8 data_020fdf58[];
extern u8 data_02107b7e;
extern u8 data_021105f8[];
extern u8 data_02104afc[];
extern const char data_020f454c[];
extern const char data_020f4580[];
extern const char data_020f45b4[];
extern const char data_020f45d4[];
extern const char data_020f4600[];
extern const char data_020f4628[];
extern const char data_020f464c[];
extern const char data_020f465c[];
extern const char data_020f4670[];

s32 func_02055b0c(Finder *self, Group **outGroup, Item **outItem, Script *script, s32 all) {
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
    func_02028de4(self->context, &page, &group, &kind, &id);
    if (page == 0xFFFE) {
        func_02028f14(self->context, &page, &group, &second, &param);
        number = func_02028e10(self->context);
    }
    if (kind == 0x10) {
        letter                = func_02029058(self->context);
        saved                 = self->context->unk_3E;
        self->context->unk_3E = 0;
    } else if (kind == 0x14 || kind == 0x1E) {
        first = func_02028e18(self->context);
        last  = func_02028e20(self->context);
        if (kind == 0x14) {
            page = 0xCA;
        }
    } else if (kind == 0x1A) {
        choice = func_02028db8(self->context);
    } else if (kind == 1) {
        choice = func_02028db8(self->context);
    } else if (kind == 0x1F) {
        answer = func_02029060(self->context);
        page   = 0xCB;
    }
    pages = (Page *) ((u8 *) script + script->pages);
    found = 0;
    func_0200ac0c(data_020fdf58, 9);
    for (i = 0; i < count; i++) {
        if (pages->id == page || data_02107b7e != 0) {
            groups     = (Group *) ((u8 *) script + (script->groups + pages->groups));
            groupCount = pages->count;
            for (j = 0; j < groupCount; j++) {
                func_0209bb68(data_020f454c, groups->id, group, groups->chapter, func_020998c8(data_021105f8));
                if ((groups->id == group && groups->chapter == func_020998c8(data_021105f8)) || all != 0 ||
                    (page == 0xFFFE && groups->chapter == func_020998c8(data_021105f8)) || data_02107b7e != 0) {
                    if (all == 0) {
                        self->group = groups;
                    } else {
                        self->group = (Group *) ((u8 *) script + (script->groups + pages->groups));
                    }
                    self->item = (Item *) ((u8 *) script + (script->items + self->group->items));
                    itemCount  = self->group->count;
                    for (k = 0; k < itemCount; k++) {
                        Item *item;

                        if (data_02107b7e != 0) {
                            func_0209bb68(data_020f4580, id, (u16) self->item->value);
                            if (id == (u16) self->item->value) {
                                func_0209bb68(data_020f45b4);
                                found = 1;
                                break;
                            }
                            self->item++;
                            continue;
                        }
                        item = self->item;
                        if (kind == item->kind) {
                            if (item->kind == 0x10) {
                                func_0209bb68(data_020f45d4, item->arg.bytes.first, letter, item->param, param, second,
                                              item->arg.bytes.second, item->room, func_020989ec(data_02104afc));
                                if (saved != 0) {
                                    if (self->item->arg.bytes.first == letter) {
                                        if (all == 0) {
                                            found = func_02029ccc(self->context, kind, id, self->item->value, 0);
                                        } else {
                                            found = func_02029ccc(self->context, kind, id, self->item->value, 1);
                                        }
                                        if (found == 0) {
                                            goto next;
                                        }
                                        break;
                                    }
                                } else if (second == 0xFFFF || second == 0 || (letter == 0 && param == 0)) {
                                    if (self->item->arg.bytes.first == letter && self->item->param == param) {
                                        if (all == 0) {
                                            found = func_02029ccc(self->context, kind, id, self->item->value, 0);
                                        } else {
                                            found = func_02029ccc(self->context, kind, id, self->item->value, 1);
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
                                            found = func_02029ccc(self->context, kind, id, entry->value, 0);
                                        } else if (entry->room == func_020989ec(data_02104afc)) {
                                            found = func_02029ccc(self->context, kind, id, entry->value, 1);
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
                                        func_0209bb68(data_020f4600, item->arg.half, number);
                                        func_0209bb68(data_020f4628, self->item->kind, kind);
                                        if (self->item->arg.half == number) {
                                            if (all == 0) {
                                                found = func_02029ccc(self->context, kind, id, self->item->value, 0);
                                                func_02028e28(self->context);
                                            } else {
                                                found = func_02029ccc(self->context, kind, id, self->item->value, 1);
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
                                        func_0209bb68(data_020f464c, item->arg.half, second, item->param, param);
                                        func_0209bb68(data_020f465c, room, object);
                                    }
                                    if (room == func_020989ec(data_02104afc) && object == second &&
                                        self->item->param == param) {
                                        if (all == 0) {
                                            found = func_02029ccc(self->context, kind, id, self->item->value, 0);
                                            func_02028e28(self->context);
                                        } else {
                                            found = func_02029ccc(self->context, kind, id, self->item->value, 1);
                                        }
                                    }
                                    if (found == 0) {
                                        goto next;
                                    }
                                    break;
                                }
                            } else if (kind == 1) {
                                if (item->param == choice) {
                                    found = func_02029ccc(self->context, item->kind, item->id, item->value, 0);
                                }
                                if (found == 0) {
                                    goto next;
                                }
                                break;
                            } else if (kind == 0x1A) {
                                if (item->arg.half == choice) {
                                    found = func_02029ccc(self->context, item->kind, item->id, item->value, 0);
                                }
                                if (found == 0) {
                                    goto next;
                                }
                                break;
                            } else if (kind == 0x1D) {
                                s32 speaker = func_02028dc0(self->context);

                                if (speaker == self->item->arg.bytes.first) {
                                    found = func_02029ccc(self->context, kind, id, self->item->value, 0);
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
                                    found = func_02029ccc(self->context, item->kind, item->id, item->value, 1);
                                }
                                if (found == 0) {
                                    goto next;
                                }
                                break;
                            } else if (kind == 0x20) {
                                found = func_02029ccc(self->context, item->kind, item->id, item->value, 0);
                                if (found == 0) {
                                    goto next;
                                }
                                break;
                            } else if (page != 0xFFFE || kind == 15 || kind == 3) {
                                func_0209bb68(data_020f4670, item->kind, kind, item->id, id);
                                if (all == 0 || kind != 0) {
                                    if (self->item->id == id) {
                                        found = func_02029ccc(self->context, kind, id, self->item->value, all != 0);
                                        if (found == 0) {
                                            goto next;
                                        }
                                        break;
                                    }
                                } else {
                                    found = func_02029ccc(self->context, kind, id, self->item->value, 1);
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
    func_0200ac50(data_020fdf58, 9);
    if (found != 0) {
        *outGroup = self->group;
        *outItem  = self->item;
        return 1;
    }
    *outGroup = NULL;
    *outItem  = NULL;
    return 0;
}
