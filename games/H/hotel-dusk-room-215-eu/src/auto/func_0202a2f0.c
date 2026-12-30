#include "m2c.h"

typedef struct {
    s32 ofs;
    s32 count;
    s32 unk_08;
    s32 unk_0C;
} Entry;

typedef union {
    struct {
        s8 type;
        s8 unk_01;
        u16 a;
        u16 b;
        s8 c;
    } t0;
    struct {
        s8 type;
        s8 unk_01;
        u16 a;
        s8 b;
    } t1;
    struct {
        s8 type;
        s8 unk_01;
        s8 c;
        s8 unk_03;
        u16 b;
        u16 a;
    } t6;
    struct {
        s8 type;
        s8 unk_01;
        s8 b;
        s8 a;
    } t10;
    struct {
        s8 type;
        s8 unk_01;
        s16 value;
        s16 op;
    } t13;
    s32 words[4];
} Cond;

typedef struct {
    s8 unk_00[0x2A];
    u16 unk_2A;
    s8 unk_2C[0x14];
    s16 unk_40;
    s8 unk_42[0xA];
    s32 unk_4C;
} Obj;

typedef struct {
    s8 unk_000[0x5A0];
    Entry *common;
} System;

void func_02029304(Obj *, u16, s32, s32, s16);
s32 func_0202a7a4();
s32 func_0202a810();
s32 func_0202a874();
s32 func_0202a8e0();
s32 func_0202a93c();
s32 func_0202a9cc();
s32 func_0202aa38();
s32 func_0202aaa0();
s32 func_0202aad0();
Entry *func_02055d84();
s32 func_0209a700();
void func_0209bc04();
extern u8 data_020efb4c[];
extern u8 data_020efb60[];
extern u8 data_020efb74[];
extern System data_02103e78;
extern u8 data_0210ac19;
extern u8 data_02113694[];

s32 func_0202a2f0(Obj *self, s32 arg1, s32 arg2, s16 index, u8 common) {
    s32 ret = 1;
    Entry *entries;
    Entry *entry;
    Cond *cond;
    s32 i;
    s32 known;

    if (common == 0) {
        entries = func_02055d84(&self->unk_4C);
        func_0209bc04(data_020efb4c);
    } else {
        entries = data_02103e78.common;
        func_0209bc04(data_020efb60);
    }
    if (entries == 0) {
        return 0;
    }
    func_0209bc04(data_020efb74, index);
    entry = 0;
    if (index != -1) {
        entry = &entries[index];
    }
    if (entry != 0 && entry->ofs != -1) {
        cond = (Cond *) ((u8 *) entries + entry->ofs);
        for (i = 0; i < entry->count; i++, cond++) {
            known = 0;
            if (cond->t0.type == 0) {
                ret   = func_0202a7a4(self, cond->t0.a, cond->t0.b, cond->t0.c);
                known = 1;
            } else if (cond->t0.type == 1) {
                ret   = func_0202a810(self, cond->t1.a, cond->t1.b);
                known = 1;
            } else if (cond->t0.type == 5) {
                ret   = func_0202a874(self, cond->t1.a, cond->t1.b);
                known = 1;
            } else if (cond->t0.type == 6) {
                ret   = func_0202a8e0(self, cond->t6.b, cond->t6.c);
                known = 1;
            } else if (cond->t0.type == 7) {
                ret   = func_0202a93c(self, cond->t6.a, cond->t6.b, cond->t6.c);
                known = 1;
            } else if (cond->t0.type == 8) {
                ret   = func_0202a9cc(self, cond->t6.b, cond->t6.c);
                known = 1;
            } else if (cond->t0.type == 10) {
                ret   = func_0202aa38(self, cond->t10.a, cond->t10.b);
                known = 1;
            } else if (cond->t0.type == 11) {
                ret   = func_0202aaa0(self, cond->t10.a, cond->t10.b);
                known = 1;
            } else if (cond->t0.type == 12) {
                ret   = data_0210ac19 == 0 ? 1 : 0;
                known = 1;
            } else if (cond->t0.type == 13) {
                if (cond->t13.op == 0) {
                    ret = cond->t13.value == func_0209a700(data_02113694) ? 1 : 0;
                } else if (cond->t13.op == 1) {
                    ret = func_0209a700(data_02113694) > cond->t13.value ? 1 : 0;
                } else if (cond->t13.op == 2) {
                    ret = func_0209a700(data_02113694) < cond->t13.value ? 1 : 0;
                }
                known = 1;
            } else if (cond->t0.type == 14) {
                ret   = func_0202aad0(self, cond->t10.b);
                known = 1;
            }
            if (known != 0 && ret != 0) {
                func_02029304(self, self->unk_2A, arg1, arg2, self->unk_40);
                if (cond->t0.type != 13) {
                } else {
                    break;
                }
            } else if (cond->t0.type != 13) {
                break;
            }
        }
    } else {
        ret = 1;
        func_02029304(self, self->unk_2A, arg1, arg2, self->unk_40);
    }
    return ret;
}
