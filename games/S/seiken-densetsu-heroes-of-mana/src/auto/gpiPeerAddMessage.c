/* compiler: 1.2/sp3 -flag no-opt_propagation */
/* near start: 11 diffs with profile "1.2/sp3" */
#include "m2c.h"

typedef struct {
    s32 a0, a4, a8, ac, a10, a14;
} S;
typedef struct {
    u8 pad[0x10];
    s32 v10;
    u8 pad2[0x24];
    s32 v38;
} T;

void __msl_assertion_failed(void *, void *, s32, s32);
s32 strlen(s32);
void ArrayAppend(s32, S *);
s32 time(s32);
s32 gpiAppendIntToBuffer(s32, S *, s32);
s32 gpiAppendStringToBuffer(s32, S *, void *);
s32 gpiAppendStringToBufferLen(s32, S *, s32, s32);
s32 gpiAppendCharToBuffer(s32, S *, s32);
extern u8 data_ov123_020d63e8[];
extern u8 data_ov123_020d63f8[];
extern u8 data_ov123_020d6438[];
extern u8 data_ov123_020d6448[];
extern u8 data_ov123_020d644c[];
extern u8 data_ov123_020d6454[];

s32 gpiPeerAddMessage(s32 arg0, T *arg1, s32 arg2, s32 arg3) {
    S sp;
    S *p;
    s32 r4;
    s32 r;

    if (arg1 == NULL) {
        __msl_assertion_failed(data_ov123_020d63e8, data_ov123_020d63f8, 0, 0x340);
    }
    if (arg3 == 0) {
        __msl_assertion_failed(data_ov123_020d6438, data_ov123_020d63f8, 0, 0x341);
    }
    r4     = strlen(arg3);
    p      = &sp;
    p->a0  = 0;
    p->a4  = 0;
    p->a8  = 0;
    p->ac  = 0;
    p->a10 = 0;
    p->a14 = 0;
    sp.a10 = arg2;
    r      = gpiAppendStringToBuffer(arg0, &sp, data_ov123_020d6448);
    if (r != 0) {
        return r;
    }
    r = gpiAppendIntToBuffer(arg0, &sp, arg2);
    if (r != 0) {
        return r;
    }
    r = gpiAppendStringToBuffer(arg0, &sp, data_ov123_020d644c);
    if (r != 0) {
        return r;
    }
    r = gpiAppendIntToBuffer(arg0, &sp, r4);
    if (r != 0) {
        return r;
    }
    r = gpiAppendStringToBuffer(arg0, &sp, data_ov123_020d6454);
    if (r != 0) {
        return r;
    }
    sp.a14 = sp.a8;
    r      = gpiAppendStringToBufferLen(arg0, &sp, arg3, r4);
    if (r != 0) {
        return r;
    }
    r = gpiAppendCharToBuffer(arg0, &sp, 0);
    if (r != 0) {
        return r;
    }
    ArrayAppend(arg1->v38, &sp);
    arg1->v10 = time(0) + 0x12C;
    return 0;
}
