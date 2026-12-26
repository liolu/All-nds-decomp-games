/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct E12 {
    u8 b[12];
} E12;

typedef struct G {
    s32 state;
    u8 pad4[0x18 - 0x4];
    E12 *arr;
    u8 c1c;
    u8 c1d;
    u8 c1e;
} G;

typedef struct Item {
    s32 f0;
    u8 pad[0xAC - 4];
} Item;

typedef struct S {
    s32 f0;
    s32 n;
    s32 st8;
    Item *items;
} S;

extern G *data_ov123_020dcdb4;

s32 func_ov123_02090858(E12 *);
s32 func_ov123_02098518(E12 *, s32, s32);
void func_ov123_02077688(s32, s32, s32 *);
s32 func_ov123_02098290(void);
void func_ov123_020983d4(s32);
void func_ov123_02090194(E12 *, s32);
void func_ov123_020907e8(E12 *);
void func_ov123_020989bc(s32);

void func_ov123_0209802c(s32 a0, S *s, s32 idx) {
    s32 i;
    s32 out;

    if (s->f0 == 0 && s->n != 0 && func_ov123_02090858(&data_ov123_020dcdb4->arr[idx]) != 0) {
        if (data_ov123_020dcdb4->state != 1) {
            return;
        }
        data_ov123_020dcdb4->c1d = 1;
        for (i = 0; i < s->n; i++) {
            if (func_ov123_02098518(data_ov123_020dcdb4->arr, idx, s->items[i].f0)) {
                data_ov123_020dcdb4->c1c++;
                data_ov123_020dcdb4->c1e = 1;
                s->st8                   = 0x601;
                return;
            }
        }
        for (i = 0; i < s->n; i++) {
            func_ov123_02077688(a0, s->items[i].f0, &out);
            func_ov123_02098290();
            if (out == -1) {
                func_ov123_020983d4(s->items[i].f0);
            } else {
                func_ov123_02090194(&data_ov123_020dcdb4->arr[idx], s->items[0].f0);
                func_ov123_020907e8(&data_ov123_020dcdb4->arr[idx]);
                func_ov123_020989bc(idx);
                data_ov123_020dcdb4->c1c++;
                data_ov123_020dcdb4->c1e = 1;
                s->st8                   = 0x601;
                return;
            }
        }
        if (s->st8 == 0x600) {
            return;
        }
        data_ov123_020dcdb4->c1c++;
        data_ov123_020dcdb4->c1e = 1;
        return;
    }
    if (s->f0 != 0) {
        if (func_ov123_02098290() == 0) {
            return;
        }
        return;
    }
    if (data_ov123_020dcdb4->state != 1 && func_ov123_02090858(&data_ov123_020dcdb4->arr[idx]) != 0) {
        return;
    }
    data_ov123_020dcdb4->c1c++;
    data_ov123_020dcdb4->c1e = 1;
}
