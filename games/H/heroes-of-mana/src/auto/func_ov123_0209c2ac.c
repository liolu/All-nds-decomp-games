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

extern G *data_ov123_020e18dc;

s32 func_ov123_02094a50(E12 *);
s32 func_ov123_0209c798(E12 *, s32, s32);
void func_ov123_0207b7fc(s32, s32, s32 *);
s32 func_ov123_0209c510(void);
void func_ov123_0209c654(s32);
void func_ov123_02094390(E12 *, s32);
void func_ov123_020949e0(E12 *);
void func_ov123_0209cc3c(s32);

void func_ov123_0209c2ac(s32 a0, S *s, s32 idx) {
    s32 i;
    s32 out;

    if (s->f0 == 0 && s->n != 0 && func_ov123_02094a50(&data_ov123_020e18dc->arr[idx]) != 0) {
        if (data_ov123_020e18dc->state != 1) {
            return;
        }
        for (i = 0; i < s->n; i++) {
            if (func_ov123_0209c798(data_ov123_020e18dc->arr, idx, s->items[i].f0)) {
                data_ov123_020e18dc->c1c++;
                data_ov123_020e18dc->c1e = 1;
                s->st8                   = 0x601;
                return;
            }
        }
        for (i = 0; i < s->n; i++) {
            func_ov123_0207b7fc(a0, s->items[i].f0, &out);
            func_ov123_0209c510();
            if (out == -1) {
                func_ov123_0209c654(s->items[i].f0);
            } else {
                func_ov123_02094390(&data_ov123_020e18dc->arr[idx], s->items[0].f0);
                func_ov123_020949e0(&data_ov123_020e18dc->arr[idx]);
                func_ov123_0209cc3c(idx);
                data_ov123_020e18dc->c1c++;
                data_ov123_020e18dc->c1e = 1;
                s->st8                   = 0x601;
                data_ov123_020e18dc->c1d = 1;
                return;
            }
        }
        if (s->st8 == 0x600) {
            return;
        }
        data_ov123_020e18dc->c1c++;
        data_ov123_020e18dc->c1e = 1;
        return;
    }
    if (s->f0 != 0) {
        if (func_ov123_0209c510() == 0) {
            return;
        }
        return;
    }
    if (data_ov123_020e18dc->state != 1 && func_ov123_02094a50(&data_ov123_020e18dc->arr[idx]) != 0) {
        return;
    }
    data_ov123_020e18dc->c1c++;
    data_ov123_020e18dc->c1e = 1;
}
