/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct {
    u8 x;
    u8 y;
    u8 s[256];
} Rc4;
void func_ov123_02078824(Rc4 *c, u8 *key, s32 len) {
    u8 *s;
    s32 i;
    u8 k, j;
    c->x = 0;
    c->y = 0;
    s    = c->s;
    for (i = 0; i < 0x100; i++) {
        s[i] = i;
    }
    j = 0;
    k = 0;
    for (i = 0; i < 0x100; i++) {
        u8 t = s[i];
        k    = k + (t + key[j]);
        s[i] = s[k];
        s[k] = t;
        if (++j >= len) {
            j = 0;
        }
    }
}
