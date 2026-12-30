/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"
typedef struct H {
    u8 unk_0[0xc];
    s32 **tab;
} H;
H *getlocalhost(void);
s32 IsPrivateIP(s32 *);
s32 GetLocalIP(void) {
    s32 *e;
    s32 i;
    H *h;
    s32 r;
    r = 0;
    h = getlocalhost();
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
            if (IsPrivateIP(e) != 0) {
                return r;
            }
        }
        i++;
    }
    return r;
}
