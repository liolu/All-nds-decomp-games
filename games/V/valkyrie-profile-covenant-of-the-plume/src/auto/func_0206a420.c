/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Unit {
    /* 0x000 */ s32 flags;
    /* 0x004 */ u8 unk_04[0x46];
    /* 0x04A */ u16 luck;
    /* 0x04C */ u8 unk_4C[0x10];
    /* 0x05C */ u16 body;
    /* 0x05E */ u8 unk_5E[4];
    /* 0x062 */ u16 mind;
    /* 0x064 */ u8 unk_64[2];
    /* 0x066 */ u16 state;
    /* 0x068 */ u8 unk_68[0x39];
    /* 0x0A1 */ s8 guard[10];
    /* 0x0AB */ s8 turns[14];
    /* 0x0B9 */ s8 ranks[0x21];
    /* 0x0DA */ s8 boosts[14];
} Unit;

typedef struct SkillData {
    u32 unk_0 : 22;
    u32 temporary : 1;
    u32 unk_23 : 9;
} SkillData;

extern const SkillData data_020a1d08[];

s32 func_02000fd0(s32 numer, s32 denom);
int func_0204ef0c(int min, int max);
void func_020693d4(Unit *unit, int full);

static inline void Unit_KeepState(Unit *self, s32 mask) {
    s32 flags;
    s32 bit;
    s32 i;

    self->state &= ~mask;
    flags = self->state;
    bit   = 2;
    for (i = 0; i <= 7; i++) {
        if ((flags & bit) == 0) {
            self->turns[i] = 0;
        }
        bit <<= 1;
    }
}

static inline void Unit_ClearRank(Unit *self, u8 id) {
    self->ranks[id - 1] = 0;
}

static inline void Unit_ClearTurns(Unit *self) {
    s32 i;

    for (i = 8; i <= 11; i++) {
        self->turns[i] = 0;
    }
}

static inline void Unit_ClearBoosts(Unit *self) {
    s32 i;

    for (i = 0; i <= 13; i++) {
        self->boosts[i] = 0;
    }
}

int func_0206a420(Unit *self, int kind, int value, Unit *source) {
    int i;

    if (value <= 0) {
        return 0;
    }
    if (self->boosts[0] != 0) {
        return 0;
    }
    if (self->flags & 8) {
        return 0;
    }
    switch (kind) {
        case 0:
            if (!(self->state & 1)) {
                s32 luck = source->luck;
                if (luck > 0) {
                    s32 chance = luck * (value - self->guard[0]);
                    s32 stat   = self->body;
                    if (stat > 0) {
                        chance = func_02000fd0(chance, stat);
                    }
                    if (chance > 0 && func_0204ef0c(0, 99) < chance) {
                        Unit_KeepState(self, 0xFFFE);
                        self->state = 1;
                        return 1;
                    }
                }
            }
            break;
        case 3:
            if (!(self->state & 0x45)) {
                s32 luck = source->luck;
                if (luck > 0) {
                    s32 chance = luck * (value - self->guard[3]);
                    s32 stat   = self->mind;
                    if (stat > 0) {
                        chance = func_02000fd0(chance, stat);
                    }
                    if (chance > 0 && func_0204ef0c(0, 99) < chance) {
                        for (i = 1; i <= 0x21; i++) {
                            if (data_020a1d08[i - 1].temporary) {
                                Unit_ClearRank(self, i);
                            }
                        }
                        Unit_ClearTurns(self);
                        Unit_ClearBoosts(self);
                        Unit_KeepState(self, 0xFFF7);
                        self->state    = 8;
                        self->turns[2] = -1;
                        func_020693d4(self, 0);
                        return 1;
                    }
                }
            }
            break;
        case 6:
            if (!(self->state & 0xD)) {
                s32 luck = source->luck;
                if (luck > 0) {
                    s32 chance = luck * (value - self->guard[6]);
                    s32 stat   = self->body;
                    if (stat > 0) {
                        chance = func_02000fd0(chance, stat);
                    }
                    if (chance > 0 && func_0204ef0c(0, 99) < chance) {
                        Unit_KeepState(self, 0xFFBF);
                        self->state    = 0x40;
                        self->turns[5] = 5;
                        return 1;
                    }
                }
            }
            break;
        case 2:
            if (!(self->state & 0x49)) {
                s32 luck = source->luck;
                if (luck > 0) {
                    s32 chance = luck * (value - self->guard[2]);
                    s32 stat   = self->body;
                    if (stat > 0) {
                        chance = func_02000fd0(chance, stat);
                    }
                    if (chance > 0 && func_0204ef0c(0, 99) < chance) {
                        Unit_KeepState(self, 0xFFFB);
                        self->state    = 4;
                        self->turns[1] = 3;
                        return 1;
                    }
                }
            }
            break;
        case 1:
            if (!(self->state & 0x4D)) {
                s32 luck = source->luck;
                if (luck > 0) {
                    s32 chance = luck * (value - self->guard[1]);
                    s32 stat   = self->body;
                    if (stat > 0) {
                        chance = func_02000fd0(chance, stat);
                    }
                    if (chance > 0 && func_0204ef0c(0, 99) < chance) {
                        self->state |= 2;
                        self->turns[0] = -1;
                        return 1;
                    }
                }
            }
            break;
        case 4:
            if (!(self->state & 0x4D)) {
                s32 luck = source->luck;
                if (luck > 0) {
                    s32 chance = luck * (value - self->guard[4]);
                    s32 stat   = self->mind;
                    if (stat > 0) {
                        chance = func_02000fd0(chance, stat);
                    }
                    if (chance > 0 && func_0204ef0c(0, 99) < chance) {
                        self->state |= 0x10;
                        self->turns[3] = 5;
                        return 1;
                    }
                }
            }
            break;
        case 5:
            if (!(self->state & 0x4D)) {
                s32 luck = source->luck;
                if (luck > 0) {
                    s32 chance = luck * (value - self->guard[5]);
                    s32 stat   = self->mind;
                    if (stat > 0) {
                        chance = func_02000fd0(chance, stat);
                    }
                    if (chance > 0 && func_0204ef0c(0, 99) < chance) {
                        self->state |= 0x20;
                        self->turns[4] = 3;
                        func_020693d4(self, 0);
                        return 1;
                    }
                }
            }
            break;
        case 8:
            if (!(self->state & 0x4D)) {
                s32 luck = source->luck;
                if (luck > 0) {
                    s32 chance = luck * (value - self->guard[8]);
                    s32 stat   = self->mind;
                    if (stat > 0) {
                        chance = func_02000fd0(chance, stat);
                    }
                    if (chance > 0 && func_0204ef0c(0, 99) < chance) {
                        self->state |= 0x100;
                        self->turns[7] = 3;
                        return 1;
                    }
                }
            }
            break;
        case 9:
            if (!(self->state & 0x4D)) {
                s32 luck = source->luck;
                if (luck > 0) {
                    s32 chance = luck * (value - self->guard[9]);
                    s32 stat   = self->body;
                    if (stat > 0) {
                        chance = func_02000fd0(chance, stat);
                    }
                    if (chance > 0 && func_0204ef0c(0, 99) < chance) {
                        self->state |= 0x200;
                        return 1;
                    }
                }
            }
            break;
    }
    return 0;
}
