/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {

struct Attack {
    u8 pad00[6];
    s8 unk_06;
    u8 pad07[3];
    u8 power;
    u8 pad0B[3];
    u8 hits;
    u8 pad0F[4];
    u8 unk_13;
    u8 pad14[0xC];
};

struct Stat {
    u8 pad00[0x66];
    u16 unk_66;
};

struct Model {
    u8 pad00[0xA4];
    s32 direction;
};

struct Unit {
    u8 pad000[0x20];
    Model *model;
    u8 pad024[0x99];
    u8 level;
    u8 pad0BE[2];
    s32 unk_C0;
    u8 pad0C4[2];
    u8 unk_C6;
    u8 pad0C7[5];
    Stat *stat;
    u8 pad0D0[0x70];
    u8 unk_140;
    u8 pad141[0x23];
    u8 index;
    u8 pad165[7];
    u16 flags;
    u16 unk_16E;
    u8 pad170[4];
    u8 attack;
    u8 pad175[2];
    u8 hitCount;
    u8 pad178[2];
    u8 unk_17A;
    u8 unk_17B;
    u8 pad17C[0x18];
    Attack *attacks[3];
    Attack *special;
    u8 pad1A4[8];
    u16 id;
};

struct Battle {
    u8 pad000[0x54];
    void *sounds;
    u8 pad058[0xB8];
    Unit *units[24];
};

extern Battle *data_020bd660;
extern const u16 data_ov002_020f0708[];

s32 func_ov002_020d4564(Unit *, s32);
void func_ov002_020cb8a8(Battle *, Unit *, Unit *, s32, s32, Attack *, s32);
void func_ov002_020d4f38(Unit *);
s32 func_ov002_020d4460(Unit *, s32);
s32 func_ov002_020ddc28(Unit *, Unit *);
void func_ov002_020c5b94(Battle *, s32);
void func_ov002_020d41e8(Unit *, Unit *);
s32 func_ov002_020ddd54(Unit *, Unit *);
void func_ov002_020da140(void *, Unit *, Unit *, s32, s32);
void func_ov002_020e9fbc(void *, s32, s32);
void func_ov002_020cb174(Battle *, s32, s32);
s32 func_ov002_020d3e78(Unit *, s32, Unit *);
void func_ov002_020d5008(Unit *, s32, s32);
void func_ov002_020c3230(Unit *, s32);
void func_ov002_020d0004(Unit *, s32);

static inline Attack *GetAttack(Unit *u) {
    Attack *a;
    if (u->unk_140 == 1) {
        a = u->special;
    } else if (u->attack == 0) {
        a = u->attacks[0];
    } else {
        a = u->attacks[u->attack];
    }
    return a;
}

static inline s32 HasFlag(Unit *u, s32 mask) {
    return (u->flags & mask) ? 1 : 0;
}

static inline Battle **GetM(void) {
    Battle **m = &data_020bd660;
    return m;
}

void func_ov002_020dac8c(void *self, Unit *unit, s32 targetId, s32 arg3, u8 arg4, u8 arg5, u8 arg6, Attack *arg7) {
    s32 hit;
    s32 power;
    s32 guard;
    Attack *attack;
    Battle **bt;
    Unit *target;
    s32 direction;
    s32 kind;
    u8 hits;
    bt     = GetM();
    target = (*bt)->units[(u32) (targetId - 1)];

    if (target->flags & 0x10) {
        return;
    }
    attack = arg7;
    if (attack == 0) {
        if (unit->unk_140 == 1) {
            attack = unit->special;
        } else if (unit->attack == 0) {
            attack = unit->attacks[0];
        } else {
            attack = unit->attacks[unit->attack];
        }
        if (unit->level != 0) {
            attack += unit->level - 1;
        }
    }
    if (arg4 == 0) {
        hits = GetAttack(unit)->hits;
        if (unit->id == 0x84) {
            hits = (u8) (hits * 4);
        }
        if (hits <= unit->hitCount) {
            return;
        }
    }
    if (target->unk_17B == 1) {
        hit = 1;
    } else if (target->stat->unk_66 & 1) {
        hit = 1;
    } else if (func_ov002_020d4564(target, 0x800) == 1) {
        func_ov002_020cb8a8(*bt, unit, target, arg3, 0, 0, 0);
        func_ov002_020d4f38(target);
        return;
    } else if (func_ov002_020d4460(target, 4) == 1) {
        target->unk_16E |= 8;
        func_ov002_020d4f38(target);
        hit = 1;
    } else {
        if (HasFlag(target, 0x410B) == 0 && func_ov002_020ddc28(unit, target) == 0) {
            func_ov002_020c5b94(*bt, 0);
            func_ov002_020d41e8(target, unit);
            return;
        }
        if (func_ov002_020ddd54(unit, target) == 0) {
            if ((target->flags & 8) || (target->flags & 4)) {
                hit = 1;
            } else {
                hit = 0;
            }
        } else {
            hit = 1;
        }
    }
    power = attack->power;
    if (attack->unk_13 != 0) {
        hit = 1;
    } else if (target->flags & 2) {
        power /= 2;
        hit = 0;
    }
    if (hit != 0) {
        guard = 0;
        if (arg6 == 0 && func_ov002_020d4460(target, 0) == 1) {
            func_ov002_020d4f38(target);
            guard = 1;
        } else {
            func_ov002_020da140(self, target, unit, unit->model->direction, 0);
            kind = 2;
            if (arg5 == 1) {
                kind = 0;
            } else {
                kind--;
            }
            func_ov002_020e9fbc((*bt)->sounds, (u8) data_ov002_020f0708[kind], 13);
        }
        unit->hitCount++;
        func_ov002_020cb8a8(*bt, unit, target, arg3, guard, arg7, arg5);
        unit->unk_C0 = 2;
        if (target->unk_17B == 0) {
            func_ov002_020cb174(*bt, attack->unk_06, unit->unk_17A);
        }
    } else {
        direction = unit->model->direction;
        if (func_ov002_020d3e78(target, 0, unit) == 1) {
            func_ov002_020da140(self, target, unit, direction, 0);
        } else {
            func_ov002_020d5008(target, 0, 1);
            target->unk_C0 = 4;
        }
        unit->unk_C0 = 4;
        func_ov002_020c5b94(*bt, 0);
    }
    func_ov002_020c3230(target, (u8) power);
    func_ov002_020d0004(target, 0);
    target->unk_C6 = unit->index;
}
}
