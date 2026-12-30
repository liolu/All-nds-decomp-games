#include "m2c.h"
typedef struct {
    s32 *arr;
    s32 n;
    s32 f8;
    s32 fc;
    s32 f10;
} R;
extern u8 data_ov123_020d9b88, data_ov123_020d9b74, data_ov123_020d9b90, data_ov123_020d9b98, data_ov123_020d9ba4,
    data_ov123_020d9b80, data_ov123_020d9bb0;
void __msl_assertion_failed(void *, void *, s32, s32);
void *DWCi_GsMalloc(s32);
s32 ArrayNew(s32, s32, s32);
R *TableNew2(s32 a, s32 n, s32 b, s32 c, s32 d, s32 e) {
    s32 i;
    R *r;
    if (c == 0) {
        __msl_assertion_failed(&data_ov123_020d9b88, &data_ov123_020d9b74, 0, 0x38);
    }
    if (d == 0) {
        __msl_assertion_failed(&data_ov123_020d9b90, &data_ov123_020d9b74, 0, 0x39);
    }
    if (a == 0) {
        __msl_assertion_failed(&data_ov123_020d9b98, &data_ov123_020d9b74, 0, 0x3A);
    }
    if (n == 0) {
        __msl_assertion_failed(&data_ov123_020d9ba4, &data_ov123_020d9b74, 0, 0x3B);
    }
    r = DWCi_GsMalloc(0x14);
    if (r == 0) {
        __msl_assertion_failed(&data_ov123_020d9b80, &data_ov123_020d9b74, 0, 0x3E);
    }
    r->arr = DWCi_GsMalloc(n << 2);
    if (*(s32 *volatile *) &r->arr == 0) {
        __msl_assertion_failed(&data_ov123_020d9bb0, &data_ov123_020d9b74, 0, 0x41);
    }
    for (i = 0; i < n; i++) {
        r->arr[i] = ArrayNew(a, b, e);
    }
    r->n   = n;
    r->f8  = e;
    r->f10 = d;
    r->fc  = c;
    return r;
}
