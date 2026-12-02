/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 w[0x3c];
} Blk;

typedef struct {
    u8 p0[0xc];
    s32 *c;
} Rec;

void func_ov123_0207fe48(void *p);
void *func_ov123_020996d4(s32 n);
s32 func_ov123_0207b3a0(s32 v);

s32 func_ov123_0207ff14(u8 **arg0, Rec *a, s32 *src) {
    if (*(s32 *) (*arg0 + 0x100) == 0) {
        return 1;
    }
    func_ov123_0207fe48(a);
    a->c = func_ov123_020996d4(0xF0);
    if (a->c != NULL) {
        *(Blk *) a->c = *(Blk *) src;
        a->c[0]       = func_ov123_0207b3a0(src[0]);
        a->c[1]       = func_ov123_0207b3a0(src[1]);
        a->c[2]       = func_ov123_0207b3a0(src[2]);
        a->c[3]       = func_ov123_0207b3a0(src[3]);
        a->c[4]       = func_ov123_0207b3a0(src[4]);
        a->c[5]       = func_ov123_0207b3a0(src[5]);
        a->c[0x32]    = func_ov123_0207b3a0(src[0x32]);
    }
    return a->c != NULL;
}
