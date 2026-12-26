/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u64 func_0200fdf8(void);
extern s32 func_ov123_02077f3c(void *);
typedef struct {
    u32 a;
    void *p;
    s32 cnt;
    u64 t;
} S;
extern S *data_ov123_020dcdb4;

s32 func_ov123_02098914(void) {
    s32 r = 0;
    S *s  = data_ov123_020dcdb4;
    if (((func_0200fdf8() - s->t) << 6) / 0x82EA >= 0x12C) {
        s->cnt++;
        r                      = func_ov123_02077f3c(data_ov123_020dcdb4->p);
        data_ov123_020dcdb4->t = func_0200fdf8();
    }
    return r;
}
