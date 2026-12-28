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

void func_0202836c(Context *, u16 *, u16 *, u16 *, u16 *);
void func_0202849c(Context *, u16 *, u16 *, u16 *, u16 *);
s32 func_02028398(Context *);
s32 func_020285e0(Context *);
s32 func_020285e8(Context *);
s32 func_020283a0(Context *);
s32 func_020283a8(Context *);
void func_020283b0(Context *);
s32 func_02028340(Context *);
s32 func_02028348(Context *);
s32 func_02029254(Context *, u16, u16, s16, s32);
void func_0200aca4(void *, s32);
void func_0200acec(void *, s32);
void func_0200ad74(void *, s32);
s32 func_02097e64(void *);
s32 func_020970d8(void *);
void func_0209a0c0(const char *, ...);
extern u8 data_020fdb18[];
extern u8 data_0210773a;
extern u8 data_0211018c[];
extern u8 data_021046b8[];
extern const char data_020f40e4[];
extern const char data_020f4118[];
extern const char data_020f414c[];
extern const char data_020f416c[];
extern const char data_020f4198[];
extern const char data_020f41c0[];
extern const char data_020f41e4[];
extern const char data_020f41f4[];
extern const char data_020f4208[];

s32 func_020551b8(Finder *self, Group **outGroup, Item **outItem, Script *script, s32 all) {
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
    func_0202836c(self->context, &page, &group, &kind, &id);
    if (page == 0xFFFE) {
        func_0202849c(self->context, &page, &group, &second, &param);
        number = func_02028398(self->context);
    }
    if (kind == 0x10) {
        letter                = func_020285e0(self->context);
        saved                 = self->context->unk_3E;
        self->context->unk_3E = 0;
    } else if (kind == 0x14 || kind == 0x1E) {
        first = func_020283a0(self->context);
        last  = func_020283a8(self->context);
        if (kind == 0x14) {
            page = 0xCA;
        }
    } else if (kind == 0x1A) {
        choice = func_02028340(self->context);
    } else if (kind == 1) {
        choice = func_02028340(self->context);
    } else if (kind == 0x1F) {
        answer = func_020285e8(self->context);
        page   = 0xCB;
    }
    pages = (Page *) ((u8 *) script + script->pages);
    found = 0;
    func_0200aca4(data_020fdb18, 9);
    for (i = 0; i < count; i++) {
        if (pages->id == page || data_0210773a != 0) {
            groups     = (Group *) ((u8 *) script + (script->groups + pages->groups));
            groupCount = pages->count;
            for (j = 0; j < groupCount; j++) {
                func_0209a0c0(data_020f40e4, groups->id, group, groups->chapter, func_02097e64(data_0211018c));
                if ((groups->id == group && groups->chapter == func_02097e64(data_0211018c)) || all != 0 ||
                    (page == 0xFFFE && groups->chapter == func_02097e64(data_0211018c)) || data_0210773a != 0) {
                    if (all == 0) {
                        self->group = groups;
                    } else {
                        self->group = (Group *) ((u8 *) script + (script->groups + pages->groups));
                    }
                    self->item = (Item *) ((u8 *) script + (script->items + self->group->items));
                    itemCount  = self->group->count;
                    for (k = 0; k < itemCount; k++) {
                        Item *item;

                        if (data_0210773a != 0) {
                            func_0209a0c0(data_020f4118, id, (u16) self->item->value);
                            if (id == (u16) self->item->value) {
                                func_0209a0c0(data_020f414c);
                                found = 1;
                                break;
                            }
                            self->item++;
                            continue;
                        }
                        item = self->item;
                        if (kind == item->kind) {
                            if (item->kind == 0x10) {
                                func_0209a0c0(data_020f416c, item->arg.bytes.first, letter, item->param, param, second,
                                              item->arg.bytes.second, item->room, func_020970d8(data_021046b8));
                                if (saved != 0) {
                                    if (self->item->arg.bytes.first == letter) {
                                        if (all == 0) {
                                            found = func_02029254(self->context, kind, id, self->item->value, 0);
                                        } else {
                                            found = func_02029254(self->context, kind, id, self->item->value, 1);
                                        }
                                        if (found == 0) {
                                            goto next;
                                        }
                                        break;
                                    }
                                } else if (second == 0xFFFF || second == 0 || (letter == 0 && param == 0)) {
                                    if (self->item->arg.bytes.first == letter && self->item->param == param) {
                                        if (all == 0) {
                                            found = func_02029254(self->context, kind, id, self->item->value, 0);
                                        } else {
                                            found = func_02029254(self->context, kind, id, self->item->value, 1);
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
                                            found = func_02029254(self->context, kind, id, entry->value, 0);
                                        } else if (entry->room == func_020970d8(data_021046b8)) {
                                            found = func_02029254(self->context, kind, id, entry->value, 1);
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
                                        func_0209a0c0(data_020f4198, item->arg.half, number);
                                        func_0209a0c0(data_020f41c0, self->item->kind, kind);
                                        if (self->item->arg.half == number) {
                                            if (all == 0) {
                                                found = func_02029254(self->context, kind, id, self->item->value, 0);
                                                func_020283b0(self->context);
                                            } else {
                                                found = func_02029254(self->context, kind, id, self->item->value, 1);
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
                                        func_0209a0c0(data_020f41e4, item->arg.half, second, item->param, param);
                                        func_0209a0c0(data_020f41f4, room, object);
                                    }
                                    if (room == func_020970d8(data_021046b8) && object == second &&
                                        self->item->param == param) {
                                        if (all == 0) {
                                            found = func_02029254(self->context, kind, id, self->item->value, 0);
                                            func_020283b0(self->context);
                                        } else {
                                            found = func_02029254(self->context, kind, id, self->item->value, 1);
                                        }
                                    }
                                    if (found == 0) {
                                        goto next;
                                    }
                                    break;
                                }
                            } else if (kind == 1) {
                                if (item->param == choice) {
                                    found = func_02029254(self->context, item->kind, item->id, item->value, 0);
                                }
                                if (found == 0) {
                                    goto next;
                                }
                                break;
                            } else if (kind == 0x1A) {
                                if (item->arg.half == choice) {
                                    found = func_02029254(self->context, item->kind, item->id, item->value, 0);
                                }
                                if (found == 0) {
                                    goto next;
                                }
                                break;
                            } else if (kind == 0x1D) {
                                s32 speaker = func_02028348(self->context);

                                if (speaker == self->item->arg.bytes.first) {
                                    found = func_02029254(self->context, kind, id, self->item->value, 0);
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
                                    found = func_02029254(self->context, item->kind, item->id, item->value, 1);
                                }
                                if (found == 0) {
                                    goto next;
                                }
                                break;
                            } else if (kind == 0x20) {
                                found = func_02029254(self->context, item->kind, item->id, item->value, 0);
                                if (found == 0) {
                                    goto next;
                                }
                                break;
                            } else if (page != 0xFFFE || kind == 15 || kind == 3) {
                                func_0209a0c0(data_020f4208, item->kind, kind, item->id, id);
                                if (all == 0 || kind != 0) {
                                    if (self->item->id == id) {
                                        found = func_02029254(self->context, kind, id, self->item->value, all != 0);
                                        if (found == 0) {
                                            goto next;
                                        }
                                        break;
                                    }
                                } else {
                                    found = func_02029254(self->context, kind, id, self->item->value, 1);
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
    func_0200acec(data_020fdb18, 9);
    func_0200ad74(data_020fdb18, 9);
    if (found != 0) {
        *outGroup = self->group;
        *outItem  = self->item;
        return 1;
    }
    *outGroup = NULL;
    *outItem  = NULL;
    return 0;
}
