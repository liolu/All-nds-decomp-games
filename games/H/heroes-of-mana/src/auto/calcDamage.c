/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 r0 : 2;
    u32 id : 9;
    u32 job : 8;
    u32 r19 : 13;
    u8 p04[0xf - 0x4];
    s8 pow;
    u16 hp;
    u8 p12[0x2e - 0x12];
    u16 guard;
    u32 buff;
} St;

typedef struct {
    u32 type : 3;
    u32 b3 : 1;
    u32 dmg : 14;
    u32 status : 8;
    u32 r26 : 6;
} Res;

typedef struct {
    u32 kind : 3;
    u32 r3 : 19;
    u32 fix : 1;
    u32 r23 : 9;
    u32 sel : 6;
    u32 rate : 7;
    u32 r13 : 10;
    u32 pow : 9;
    u32 mark;
    u8 tail[8];
} Atk;

typedef struct {
    u8 p0[8];
    Atk e[1];
} AtkTab;

typedef struct {
    u32 r0 : 10;
    u32 elem : 4;
    u32 r14 : 18;
    u8 p4[0x1c];
} Unit;

typedef struct {
    u8 p0[8];
    Unit e[1];
} UnitTab;

typedef struct {
    u32 r0 : 18;
    u32 cls : 5;
    u32 r23 : 9;
} Job;

typedef struct {
    u8 p0[8];
    Job e[1];
} JobTab;

typedef struct {
    u8 p0[4];
    UnitTab *unit;
    AtkTab *atk;
    u8 p0c[4];
    JobTab *job;
} G;

extern G *data_0203673c;
extern u8 data_ov003_020abf40[][8];

s32 GetRnd(void);
void MIi_CpuClear16(s32, void *, s32);

s32 calcDamage(St *att, St *def, s32 idx, Res *res, s32 ea, s32 eb) {
    Atk *a;
    s32 flagB;
    s32 flagA;
    Atk *atks;
    s32 di;
    s32 ai;
    Unit *units;
    s32 dmg;
    s32 r;
    s32 m;
    s32 i;
    u32 v;
    s32 n;
    s32 j;
    s32 sh;
    u32 bf;
    u32 sel;
    s32 n2;
    s32 j2;
    s32 sh2;
    u32 bf2;

    flagB = 0;
    atks  = data_0203673c->atk->e;
    units = data_0203673c->unit->e;
    ai    = att->id;
    di    = def->id;
    a     = &atks[idx];
    flagA = flagB;
    MIi_CpuClear16(0, res, 8);
    dmg       = a->pow + att->pow;
    dmg       = dmg * (GetRnd() % 50 + 75) / 100;
    res->type = 1;
    if (a->kind == 2) {
        res->type = 4;
    }
    r = GetRnd() % 100;
    switch (data_0203673c->job->e[att->job].cls) {
        case 8:
            if (!(def->guard & 2) && units[di].elem != 6 && r <= 10) {
                res->b3     = 1;
                res->status = 3;
            }
            dmg += 5;
            break;
        case 9:
            if (!(def->guard & 4) && units[di].elem != 6 && r <= 10) {
                res->b3     = 1;
                res->status = 4;
            }
            dmg += 5;
            break;
        case 10:
            if (!(def->guard & 1) && units[di].elem != 6 && r <= 10) {
                res->b3     = 1;
                res->status = 2;
            }
            dmg += 5;
            break;
        case 11:
            if (!(def->guard & 8) && units[di].elem != 6 && r <= 20) {
                res->b3     = 1;
                res->status = 5;
            }
            dmg += 5;
            break;
        case 12:
            if (!(def->guard & 0x10) && units[di].elem != 6 && r <= 30) {
                res->b3     = 1;
                res->status = 6;
            }
            dmg += 5;
            break;
        case 13:
            dmg = def->hp / 2;
            break;
        case 14:
            if (r <= 20) {
                v = units[di].elem;
                if ((v == 6 && units[ai].elem == 6) || v != 6) {
                    flagB = 1;
                }
            }
            dmg += 5;
            break;
        case 15:
            if (!(def->guard & 0x40) && units[di].elem != 6 && r <= 10) {
                res->b3     = 1;
                res->status = 8;
            }
            dmg += 5;
            break;
        case 16:
            if (!(def->guard & 0x80) && units[di].elem != 6 && r <= 10) {
                res->b3     = 1;
                res->status = 9;
            }
            dmg += 5;
            break;
    }
    v = data_ov003_020abf40[units[di].elem][units[ai].elem];
    switch (v) {
        case 1:
            dmg *= 2;
            res->type = 3;
            break;
        case 2:
            dmg >>= 1;
            break;
    }
    for (i = m = 1; i <= 15; i++, m <<= 1) {
        if (ea & m) {
            switch (i) {
                case 1:
                    dmg = dmg * 120 / 100;
                    break;
                case 3:
                    dmg = dmg * 150 / 100;
                    break;
                case 6:
                    if (units[ai].elem == 2) {
                        dmg = dmg * 130 / 100;
                    }
                    break;
                case 13:
                    if (units[ai].elem == 2) {
                        dmg = dmg * 150 / 100;
                    }
                    break;
                case 7:
                    if (units[ai].elem == 1) {
                        dmg = dmg * 130 / 100;
                    }
                    break;
                case 12:
                    if (units[ai].elem == 1) {
                        dmg = dmg * 150 / 100;
                    }
                    break;
                case 10:
                    if (units[ai].elem == 3) {
                        dmg = dmg * 130 / 100;
                    }
                    break;
                case 15:
                    if (units[ai].elem == 3) {
                        dmg = dmg * 150 / 100;
                    }
                    break;
                case 11:
                    if (units[ai].elem == 4) {
                        dmg = dmg * 130 / 100;
                    }
                    break;
                case 14:
                    if (units[ai].elem == 4) {
                        dmg = dmg * 150 / 100;
                    }
                    break;
            }
        }
        if (eb & m) {
            switch (i) {
                case 1:
                    dmg = dmg * 80 / 100;
                    break;
                case 8:
                    dmg = dmg * 70 / 100;
                    break;
            }
        }
    }
    if (data_0203673c->job->e[def->job].cls == 2) {
        if (GetRnd() % 100 < 50) {
            res->b3     = 1;
            res->status = 0;
        }
    }
    if ((u32) (GetRnd() % 100) < a->rate) {
        switch (a->sel) {
            case 18:
                if (units[di].elem != 6) {
                    flagA = 1;
                    dmg   = (def->hp + 1) / 2;
                }
                break;
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 19:
            case 20:
            case 23:
                if (units[di].elem != 6) {
                    sel = a->sel;
                    if (sel >= 2 && sel <= 12 && (def->guard & (1 << (sel - 2)))) {
                        break;
                    }
                    res->b3     = 1;
                    res->status = a->sel;
                }
                break;
            case 10:
                res[1].type = 1;
                res[1].dmg  = att->hp;
                break;
            case 21:
                dmg *= 3;
                res->type = 2;
                res->b3   = 0;
                flagB     = 0;
                break;
            case 22:
                if (units[di].elem != 6) {
                    res->b3     = 1;
                    res->status = 0;
                    res->type   = 4;
                }
                break;
            case 24:
                v = units[di].elem;
                if ((v == 6 && units[ai].elem == 6) || v != 6) {
                    flagB = 1;
                }
                break;
        }
    }
    if (res->type != 2 && res->type != 4 && flagA != 1) {
        v = units[ai].elem;
        if (v != 0 && v <= 4) {
            sh = (v - 1) * 4;
            bf = def->buff;
            n  = (bf >> sh) & 3;
            for (j = 0; j < n; j++) {
                dmg <<= 1;
            }
            n = (bf >> (sh + 2)) & 3;
            for (j = 0; j < n; j++) {
                dmg >>= 2;
            }
        }
        v = units[di].elem;
        if (v != 0 && v <= 4) {
            sh2 = (v - 1) * 4;
            bf2 = att->buff;
            n2  = (bf2 >> (sh2 + 18)) & 3;
            for (j2 = 0; j2 < n2; j2++) {
                dmg <<= 1;
            }
            n2 = (bf2 >> (sh2 + 16)) & 3;
            for (j2 = 0; j2 < n2; j2++) {
                dmg >>= 1;
            }
        }
    }
    if (dmg <= 0) {
        dmg = 0;
    } else if (dmg > 999) {
        dmg = 999;
    }
    if (a->fix) {
        if (def->job == 3) {
            dmg = 0;
        }
    }
    res->dmg = dmg;
    if (flagB == 1) {
        res[1].type = 2;
        res[1].dmg  = dmg;
    }
    if (att == def) {
        if (a->sel == 10) {
            res->type = 0;
        }
    }
    return 1;
}
