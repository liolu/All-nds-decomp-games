/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"
typedef struct H {
    u8 unk_0[0xc];
    s32 **tab;
} H;
H *func_ov123_0207b008(void);
s32 func_ov123_0207af84(s32 *);
s32 func_ov123_0208be3c(void) {
    s32 *e;
    s32 i;
    H *h;
    s32 r;
    r = 0;
    h = func_ov123_0207b008();
    if (h == 0) {
        return r;
    }
    i = 0;
    for (;;) {
        e = h->tab[i];
        if (e == 0) {
            break;
        }
        if (*e != 0x0100007F) {
            r = *e;
            if (func_ov123_0207af84(e) != 0) {
                return r;
            }
        }
        i++;
    }
    return r;
}
