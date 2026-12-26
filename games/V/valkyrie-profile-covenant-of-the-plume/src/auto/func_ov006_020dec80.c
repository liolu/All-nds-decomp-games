/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Stat {
    /* 0x000 */ int flags;
    /* 0x004 */ u8 unk_004[0x112];
    /* 0x116 */ u8 x;
    /* 0x117 */ u8 y;
    /* 0x118 */ u8 unk_118;
    /* 0x119 */ u8 links[0x17]; /* by unit id */
    /* 0x130 */ u8 action;
    /* 0x131 */ u8 unk_131[0x13];
    /* 0x144 */ u8 id;
} Stat;

typedef struct Unit {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ Stat *stat;
} Unit;

typedef struct Field {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Unit *units[24];
} Field;

/* Computer player of the battle. */
typedef struct Btl {
    /* 0x000 */ Field *field;
    /* 0x004 */ int id;
    /* 0x008 */ u8 unk_008[8];
    /* 0x010 */ u8 x;
    /* 0x011 */ u8 y;
    /* 0x012 */ u8 unk_012[0x16];
    /* 0x028 */ u8 list[0x110];
    /* 0x138 */ int listCount;
    /* 0x13C */ u8 unk_13C[0x24];
    /* 0x160 */ u32 *masks;
    /* 0x164 */ s16 *counts;
} Btl;

extern s16 *data_ov006_020ef580[];

void func_020101b4(void *dst, int value, int size);
int func_ov006_020e0158(Btl *self, int action);
void func_ov006_020e5c08(Btl *self);
int func_ov006_020e5e0c(Btl *self, int id);
int func_ov006_020e6558(Btl *self, int kind, int mode);
int func_ov006_020e6834(Btl *self, int kind, int mode);
int func_ov006_020e6998(Btl *self, int kind, int any);
int func_ov006_020e6b8c(Btl *self, int kind, int limit, int mode);
int func_ov006_020e6e98(Btl *self, int from, int to, int amount, int spread);
void func_ov006_020e7854(Btl *self, int kind);
void func_ov006_020e7aa4(Btl *self, int kind);
void func_ov006_020e7bd0(Btl *self, int kind, int side);
void func_ov006_020e9604(Btl *self, int mode);
void func_ov006_020e97b8(Btl *self, int mode);
void func_ov006_020e9a8c(Btl *self, int mode);
void func_ov006_020ea018(Btl *self, int all);
void func_ov006_020ea22c(Btl *self);
int func_ov006_020ea64c(Btl *self, int kind);
void func_ov006_020ea718(Btl *self, Stat *stat);
int func_ov006_020eb45c(Btl *self, int id);
void func_ov006_020eb884(Btl *self, int side);

static inline Unit *GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
}

/* Chooses the targets of all the units of one side. */
void func_ov006_020dec80(Btl *self, int side) {
    u32 masks[25];
    s16 counts[25];
    u32 last;
    Stat *stat;
    s16 *script;
    Unit *unit;
    int k;
    int n;
    int to;
    u8 i;
    u8 j;

    switch (side) {
        case 0:
            i    = 1;
            last = 4;
            break;
        case 1:
            i    = 5;
            last = 8;
            break;
        case 2:
            i    = 9;
            last = 24;
            break;
    }
    func_ov006_020eb884(self, side);
    if (side == 0) {
        return;
    }
    self->masks  = masks;
    self->counts = counts;
    func_020101b4(self->masks, 0, sizeof(masks));
    func_020101b4(self->counts, 0, sizeof(counts));
    for (j = i; j <= last; j++) {
        if (GetUnit(self->field, j) != NULL) {
            self->id = j;
            func_ov006_020ea018(self, 0);
            break;
        }
    }
    for (; i <= last; i++) {
        self->id = i;
        unit     = GetUnit(self->field, i);
        if (unit == NULL) {
            continue;
        }
        stat    = unit->stat;
        self->x = stat->x;
        self->y = stat->y;
        func_ov006_020ea718(self, stat);
        if (side == 2 && func_ov006_020eb45c(self, i) != 0) {
            for (n = 0; n < self->listCount; n++) {
                int id = self->list[n];

                if (id >= 0 && id < 0xFF) {
                    Unit *other = GetUnit(self->field, id);

                    if (other != NULL) {
                        stat->links[other->stat->id] = 0xFF;
                    }
                }
            }
        }
        script = data_ov006_020ef580[func_ov006_020e0158(self, stat->action)];
        for (k = 0; script[k] != 0x11; k += 3) {
            switch (script[k]) {
                case 0: {
                    int n;

                    if (stat->flags & 0x40) {
                        func_ov006_020e9604(self, 0);
                        for (n = 0; n < self->listCount; n++) {
                            to = self->list[n];
                            if (self->masks[to] & ~(1 << i)) {
                                func_ov006_020e6e98(self, i, to, script[k + 1], script[k + 2]);
                            }
                        }
                    }
                    break;
                }
                case 1: {
                    int n;

                    if (stat->flags & 0x40) {
                        func_ov006_020e9a8c(self, 0);
                        for (n = 0; n < self->listCount; n++) {
                            to = self->list[n];
                            if (self->masks[to] & ~(1 << i)) {
                                func_ov006_020e6e98(self, i, to, script[k + 1], script[k + 2]);
                            }
                        }
                    }
                    break;
                }
                case 2: {
                    int n;

                    func_ov006_020e9604(self, 0);
                    for (n = 0; n < self->listCount; n++) {
                        func_ov006_020e6e98(self, i, self->list[n], script[k + 1], script[k + 2]);
                    }
                    break;
                }
                case 3: {
                    int n;

                    func_ov006_020e9a8c(self, 0);
                    for (n = 0; n < self->listCount; n++) {
                        func_ov006_020e6e98(self, i, self->list[n], script[k + 1], script[k + 2]);
                    }
                    break;
                }
                case 4:
                    to = func_ov006_020e6558(self, -2, 0);
                    func_ov006_020e6e98(self, i, to, script[k + 1], script[k + 2]);
                    break;
                case 5:
                    to = func_ov006_020e6834(self, -2, 0);
                    func_ov006_020e6e98(self, i, to, script[k + 1], script[k + 2]);
                    break;
                case 6:
                    to = func_ov006_020e6998(self, -2, 1);
                    func_ov006_020e6e98(self, i, to, script[k + 1], script[k + 2]);
                    break;
                case 7: {
                    int n;

                    func_ov006_020e6b8c(self, -2, 30, 2);
                    for (n = 0; n < self->listCount; n++) {
                        func_ov006_020e6e98(self, i, self->list[n], script[k + 1], script[k + 2]);
                    }
                    break;
                }
                case 8: {
                    int n;

                    func_ov006_020e97b8(self, 1);
                    for (n = 0; n < self->listCount; n++) {
                        func_ov006_020e6e98(self, i, self->list[n], script[k + 1], script[k + 2]);
                    }
                    break;
                }
                case 9: {
                    int n;

                    func_ov006_020e7854(self, -2);
                    for (n = 0; n < self->listCount; n++) {
                        func_ov006_020e6e98(self, i, self->list[n], script[k + 1], script[k + 2]);
                    }
                    break;
                }
                case 10: {
                    int n;

                    func_ov006_020e7aa4(self, -2);
                    for (n = 0; n < self->listCount; n++) {
                        func_ov006_020e6e98(self, i, self->list[n], script[k + 1], script[k + 2]);
                    }
                    break;
                }
                case 11: {
                    int n;

                    func_ov006_020e7bd0(self, -2, 0);
                    for (n = 0; n < self->listCount; n++) {
                        func_ov006_020e6e98(self, i, self->list[n], script[k + 1], script[k + 2]);
                    }
                    break;
                }
                case 12: {
                    int n;

                    func_ov006_020e7bd0(self, -2, 1);
                    for (n = 0; n < self->listCount; n++) {
                        func_ov006_020e6e98(self, i, self->list[n], script[k + 1], script[k + 2]);
                    }
                    break;
                }
                case 13:
                    func_ov006_020e5c08(self);
                    to = func_ov006_020e6558(self, -10, 0);
                    if (to > 0) {
                        func_ov006_020e6e98(self, i, to, script[k + 1], script[k + 2]);
                    }
                    break;
                case 14:
                    func_ov006_020e5c08(self);
                    to = func_ov006_020e6998(self, -10, 1);
                    if (to > 0) {
                        func_ov006_020e6e98(self, i, to, script[k + 1], script[k + 2]);
                    }
                    break;
                case 15: {
                    int n;

                    if (stat->flags & 0x40) {
                        func_ov006_020ea22c(self);
                        for (n = 0; n < self->listCount; n++) {
                            if (func_ov006_020e5e0c(self, self->list[n]) != 0) {
                                func_ov006_020e6e98(self, i, self->list[n], script[k + 1], script[k + 2]);
                            }
                        }
                    }
                    break;
                }
                case 16: {
                    int n;

                    to = func_ov006_020ea64c(self, -1);
                    if (to >= 0) {
                        self->id = to;
                        func_ov006_020e9604(self, 0);
                        self->id = i;
                        for (n = 0; n < self->listCount; n++) {
                            func_ov006_020e6e98(self, i, self->list[n], script[k + 1], script[k + 2]);
                        }
                    }
                    break;
                }
            }
        }
    }
}
