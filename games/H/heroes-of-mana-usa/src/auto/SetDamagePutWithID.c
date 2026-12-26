/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 r0 : 2;
    u32 f2 : 9;
    u32 r11 : 21;
    u32 q0 : 16;
    u32 f16 : 3;
    u32 q19 : 13;
    u32 s0 : 14;
    u32 f14 : 4;
    u32 s18 : 5;
    u32 b23 : 1;
    u32 s24 : 8;
    u32 wc;
    u16 hp;
    u16 maxhp;
} St;

typedef struct {
    u32 r0 : 10;
    u32 f10 : 4;
    u32 r14 : 18;
} Ec;

typedef struct {
    u32 alive : 1;
    u32 r1 : 31;
    u32 w4;
    u32 k0 : 23;
    u32 kind : 4;
    u32 b27 : 1;
    u32 b28 : 1;
    u32 b29 : 1;
    u32 k30 : 2;
    u8 p0c[0x24 - 0xc];
    u16 h24[4];
    u16 c0 : 1;
    u16 c1 : 1;
    u16 c2 : 14;
    u8 p2e[0x38 - 0x2e];
    u8 id;
    u8 p39[0xa8 - 0x39];
    u16 lo : 7;
    u16 mid : 7;
    u16 st : 2;
    u8 paa[0xe0 - 0xaa];
    s32 e0;
    u32 e4;
    St *e8;
    Ec *ec;
    u8 pf0[0x110 - 0xf0];
} Obj;

typedef struct {
    u32 type : 3;
    u32 b3 : 1;
    u32 dmg : 14;
    u32 status : 8;
    u32 r26 : 6;
} Res;

typedef struct {
    u32 f0 : 5;
    u32 st : 5;
    u32 id : 7;
    u32 r17 : 15;
} Trs;

typedef struct {
    u8 p0[0x10];
    u32 r0 : 25;
    u32 mark : 7;
} Atk;

typedef struct {
    u8 p0[0x2b0];
    u16 flags;
    u8 p2b2[0x2d0 - 0x2b2];
} Kuni;

typedef struct {
    u8 p0[0x10];
    u32 cnt : 14;
    u32 r14 : 18;
} Cnt;

typedef struct {
    u8 p0[8];
    Atk *atk;
    u8 p0c[0x28 - 0xc];
    Kuni *kuni;
    u8 p2c[4];
    Cnt *cnt;
} G;

typedef struct {
    u8 p0[0x10];
    u32 r0 : 28;
    u32 b28 : 1;
    u32 b29 : 1;
    u32 r30 : 2;
} W;

typedef struct {
    u32 u;
    u16 v;
    u16 idx;
} Eff;

extern Obj data_ov003_020b0cf0[];
extern W *data_ov000_02051548;
extern G *data_0203673c;

s32 checkHookStatus(s32);
Obj *GetShipAooSt(s32);
void MIi_CpuCopy16(void *, void *, s32);
s32 CanChangeAction(Obj *);
void SetUD_ST_paras(void *, s32);
void ChgPalletToDarkByHP(Obj *);
void objSetDistance(Obj *, s32, s32);
s32 calcHitRate(St *, St *, s32);
s32 GetRnd(void);
void calcDamage(St *, St *, s32, Res *, s32, s32);
void SetDamageForDamageSense(Obj *);
void SetHitMarkForDamageSense(Obj *, s32);
void Logic_separateForBtl(Obj *, s32);
void PutOneHITmark(Obj *, s32, s32);
void OneAooGetDamage(Obj *, s32);
void PutOneDamageHpRecover(Obj *, s32, s32, s32);
void GetShipDamageWhenInShip(s32);
void Obj2DeadStatus(Obj *, u32);
void DelCheckWindowByGunUnit(s32);
void SetUnitStatus(Obj *, s32);
void SetTrsDataForEtc(Trs *, s32);
void Ring_SoundEffect(s32);

void SetDamagePutWithID(Eff *e, s32 arg) {
    Obj *o[2];
    Res res[2];
    Trs trs;
    St *st;
    s32 i;
    Obj *ship;
    Res *r;
    Obj *att;
    Obj *ob;
    s32 h;
    s32 j;
    u32 kind;
    s32 before;
    s32 after;
    s32 hp;
    s32 rate;
    s32 x;
    s32 m;

    o[0] = &data_ov003_020b0cf0[e->v];
    o[1] = &data_ov003_020b0cf0[e->u];
    if (o[0]->kind == 4) {
        h = checkHookStatus(o[0]->id);
        if (h == -1) {
            return;
        }
        o[0] = GetShipAooSt(h);
        if (o[0] == NULL) {
            return;
        }
        if (o[0]->st != 2) {
            return;
        }
        e->v = o[0]->id;
        if (o[0]->e8->b23) {
            return;
        }
    }
    if (data_ov000_02051548->b29 && data_ov000_02051548->b28) {
        return;
    }
    if (o[0]->e8 == NULL || (att = o[1])->e8 == NULL) {
        return;
    }
    if (!o[0]->alive) {
        return;
    }
    if (o[0]->e8->b23) {
        return;
    }
    for (j = 0; j < 4; j++) {
        if (arg == o[0]->h24[j]) {
            return;
        }
    }
    MIi_CpuCopy16(&o[0]->h24[1], &o[0]->h24[0], 6);
    o[0]->h24[3] = arg;
    if (CanChangeAction(o[0]) == 0) {
        return;
    }
    kind = o[0]->kind;
    if (kind > 4) {
        if (kind == 7) {
            return;
        }
        if (att->e8->f16 == 0) {
            st     = o[0]->e8;
            hp     = st->hp;
            before = hp * 100 / st->maxhp;
            if (hp == 0) {
                return;
            }
            st->hp--;
            if (data_ov000_02051548->b29 && !data_ov000_02051548->b28) {
                SetUD_ST_paras(&o[0]->e8->hp, 2);
            }
            hp    = o[0]->e8->hp;
            after = hp * 100 / o[0]->e8->maxhp;
            if ((after == 0 && before != 0) || hp == 0 || (after <= 30 && before > 30) || (after <= 70 && before > 70)) {
                ChgPalletToDarkByHP(o[0]);
            }
            if (o[0]->kind == 5) {
                att->e8->f16 = 1;
            } else if (o[0]->kind == 6) {
                att->e8->f16 = 2;
            }
            if (data_ov000_02051548->b29 && !data_ov000_02051548->b28) {
                SetUD_ST_paras((u8 *) att->e8 + 4, 4);
            }
        }
        ship = GetShipAooSt(att->kind);
        if (ship == NULL) {
            return;
        }
        if (ship->st != 2) {
            return;
        }
        objSetDistance(att, ship->lo, ship->mid);
        return;
    }
    rate = calcHitRate(att->e8, o[0]->e8, e->idx);
    if (GetRnd() % 100 < rate) {
        calcDamage(att->e8, o[0]->e8, e->idx, res, att->e0, o[0]->e0);
        if ((res[0].type == 1 || res[0].type == 3) && att->ec != NULL) {
            x = att->ec->f10;
            switch (o[0]->e8->f14) {
                case 1:
                    SetDamageForDamageSense(o[0]);
                    SetHitMarkForDamageSense(o[0], data_0203673c->atk[e->idx].mark);
                    Logic_separateForBtl(o[0], att->id);
                    return;
                case 2:
                    if (x == 1) {
                        break;
                    }
                    SetDamageForDamageSense(o[0]);
                    SetHitMarkForDamageSense(o[0], data_0203673c->atk[e->idx].mark);
                    Logic_separateForBtl(o[0], att->id);
                    return;
                case 3:
                    if (x == 2) {
                        break;
                    }
                    SetDamageForDamageSense(o[0]);
                    SetHitMarkForDamageSense(o[0], data_0203673c->atk[e->idx].mark);
                    Logic_separateForBtl(o[0], att->id);
                    return;
                case 4:
                    if (x == 3) {
                        break;
                    }
                    SetDamageForDamageSense(o[0]);
                    SetHitMarkForDamageSense(o[0], data_0203673c->atk[e->idx].mark);
                    Logic_separateForBtl(o[0], att->id);
                    return;
                case 5:
                    if (x == 4) {
                        break;
                    }
                    SetDamageForDamageSense(o[0]);
                    SetHitMarkForDamageSense(o[0], data_0203673c->atk[e->idx].mark);
                    Logic_separateForBtl(o[0], att->id);
                    return;
                case 6:
                    if (att->e8->f2 == 0x3c) {
                        break;
                    }
                    SetDamageForDamageSense(o[0]);
                    SetHitMarkForDamageSense(o[0], data_0203673c->atk[e->idx].mark);
                    Logic_separateForBtl(o[0], att->id);
                    return;
                case 0:
                default:
                    break;
            }
        }
        r = res;
        for (i = 0; i < 2; r++, i++) {
            if (r->type == 0) {
                continue;
            }
            ob = o[i];
            st = ob->e8;
            if (st->b23) {
                continue;
            }
            switch (r->type) {
                case 1:
                case 3:
                    if (i == 0 && st->f14 != 7) {
                        Logic_separateForBtl(ob, att->id);
                    }
                    m = data_0203673c->atk[e->idx].mark;
                    if (m != 0) {
                        if (ob->b29 && m == 1) {
                            if (r->dmg != 0) {
                                PutOneHITmark(ob, 0x12, 0);
                            } else {
                                PutOneHITmark(ob, 0x12, 1);
                            }
                        } else if (r->type == 3) {
                            if (r->dmg != 0) {
                                PutOneHITmark(ob, (m - 1) * 2 + 1, 0);
                            } else {
                                PutOneHITmark(ob, (m - 1) * 2 + 1, 1);
                            }
                        } else {
                            if (r->dmg != 0) {
                                PutOneHITmark(ob, (m - 1) * 2, 0);
                            } else {
                                PutOneHITmark(ob, (m - 1) * 2, 1);
                            }
                        }
                    }
                    if (r->dmg != 0) {
                        if (ob->b29 && (data_0203673c->kuni[ob->kind].flags & 0x40)) {
                            r->dmg = r->dmg * 50 / 100;
                        }
                        OneAooGetDamage(ob, 1);
                        st = ob->e8;
                        if ((s32) (st->hp - r->dmg) < 0) {
                            st->hp = 0;
                        } else {
                            st->hp = st->hp - r->dmg;
                        }
                        if (r->type == 1) {
                            PutOneDamageHpRecover(ob, r->dmg, 0, 0);
                        } else {
                            PutOneDamageHpRecover(ob, r->dmg, 0, 1);
                        }
                        if (ob->c1 && ob->b29) {
                            data_0203673c->cnt->cnt = r->dmg + data_0203673c->cnt->cnt;
                            if (data_0203673c->cnt->cnt > 9999) {
                                data_0203673c->cnt->cnt = 9999;
                            }
                            GetShipDamageWhenInShip(ob->kind);
                        }
                    } else {
                        OneAooGetDamage(att, 3);
                        PutOneDamageHpRecover(ob, r->dmg, 0, 0);
                    }
                    break;
                case 2:
                    hp = st->hp + r->dmg;
                    if (hp > st->maxhp) {
                        hp = st->maxhp;
                    }
                    st->hp = hp;
                    PutOneDamageHpRecover(ob, r->dmg, 1, 0);
                    PutOneHITmark(ob, 0x13, 0);
                    break;
                case 4:
                    PutOneHITmark(ob, 0x13, 0);
                    break;
            }
            if (ob->e8->hp == 0) {
                Obj2DeadStatus(ob, e->u);
                DelCheckWindowByGunUnit(ob->id);
            } else if (r->b3) {
                SetUnitStatus(ob, r->status);
                if (!ob->e8->b23 && !ob->b29 && data_ov000_02051548->b29 && !data_ov000_02051548->b28) {
                    trs.f0 = 3;
                    trs.id = ob->id;
                    trs.st = r->status;
                    SetTrsDataForEtc(&trs, 4);
                }
            }
        }
    } else {
        PutOneDamageHpRecover(o[0], -1, 0, 0);
        Ring_SoundEffect(0x23b);
    }
}
