/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u64 OS_GetTick(void);
extern s32 gpProcess(void *);
typedef struct {
    u32 a;
    void *p;
    s32 cnt;
    u64 t;
} S;
extern S *data_ov123_020e18bc;

s32 DWCi_GPProcess(void) {
    s32 r = 0;
    S *s  = data_ov123_020e18bc;
    if (((OS_GetTick() - s->t) << 6) / 0x82EA >= 0x12C) {
        s->cnt++;
        r                      = gpProcess(data_ov123_020e18bc->p);
        data_ov123_020e18bc->t = OS_GetTick();
    }
    return r;
}
