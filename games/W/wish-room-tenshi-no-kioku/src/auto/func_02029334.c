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

void func_02028348(Obj *, u16, s32, s32, s16);
s32 func_0202981c();
s32 func_02029888();
s32 func_020298ec();
s32 func_02029958();
s32 func_020299b4();
s32 func_02029a44();
s32 func_02029ab0();
s32 func_02029b18();
s32 func_02029b48();
Entry *func_0205554c();
s32 func_02098bc4();
void func_0209a0c8();
extern u8 data_020ecadc[];
extern u8 data_020ecaf0[];
extern u8 data_020ecb04[];
extern u8 data_020ecb1c[];
extern u8 data_020ecb64[];
extern u8 data_020ecbac[];
extern System data_02100e98;
extern u8 data_021077b9;
extern u8 data_0211020c[];

s32 func_02029334(Obj *self, s32 arg1, s32 arg2, s16 index, u8 common) {
    s32 ret = 1;
    Entry *entries;
    Entry *entry;
    Cond *cond;
    s32 i;
    s32 known;

    if (common == 0) {
        entries = func_0205554c(&self->unk_4C);
        func_0209a0c8(data_020ecadc);
    } else {
        entries = data_02100e98.common;
        func_0209a0c8(data_020ecaf0);
    }
    if (entries == 0) {
        return 0;
    }
    func_0209a0c8(data_020ecb04, index);
    entry = 0;
    if (index != -1) {
        entry = &entries[index];
    }
    if (entry != 0 && entry->ofs != -1) {
        cond = (Cond *) ((u8 *) entries + entry->ofs);
        for (i = 0; i < entry->count; i++, cond++) {
            known = 0;
            if (cond->t0.type == 0) {
                ret   = func_0202981c(self, cond->t0.a, cond->t0.b, cond->t0.c);
                known = 1;
            } else if (cond->t0.type == 1) {
                ret   = func_02029888(self, cond->t1.a, cond->t1.b);
                known = 1;
            } else if (cond->t0.type == 5) {
                func_0209a0c8(data_020ecb1c, cond->t1.a, cond->t1.b);
                ret   = func_020298ec(self, cond->t1.a, cond->t1.b);
                known = 1;
            } else if (cond->t0.type == 6) {
                ret   = func_02029958(self, cond->t6.b, cond->t6.c);
                known = 1;
            } else if (cond->t0.type == 7) {
                func_0209a0c8(data_020ecb64, cond->t6.a, cond->t6.b);
                ret   = func_020299b4(self, cond->t6.a, cond->t6.b, cond->t6.c);
                known = 1;
            } else if (cond->t0.type == 8) {
                ret   = func_02029a44(self, cond->t6.b, cond->t6.c);
                known = 1;
            } else if (cond->t0.type == 10) {
                ret   = func_02029ab0(self, cond->t10.a, cond->t10.b);
                known = 1;
            } else if (cond->t0.type == 11) {
                ret   = func_02029b18(self, cond->t10.a, cond->t10.b);
                known = 1;
            } else if (cond->t0.type == 12) {
                ret   = data_021077b9 == 0 ? 1 : 0;
                known = 1;
            } else if (cond->t0.type == 13) {
                if (cond->t13.op == 0) {
                    ret = cond->t13.value == func_02098bc4(data_0211020c) ? 1 : 0;
                } else if (cond->t13.op == 1) {
                    ret = func_02098bc4(data_0211020c) > cond->t13.value ? 1 : 0;
                } else if (cond->t13.op == 2) {
                    ret = func_02098bc4(data_0211020c) < cond->t13.value ? 1 : 0;
                }
                known = 1;
            } else if (cond->t0.type == 14) {
                func_0209a0c8(data_020ecbac);
                ret   = func_02029b48(self, cond->t10.b);
                known = 1;
            }
            if (known != 0 && ret != 0) {
                func_02028348(self, self->unk_2A, arg1, arg2, self->unk_40);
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
        func_02028348(self, self->unk_2A, arg1, arg2, self->unk_40);
    }
    return ret;
}
