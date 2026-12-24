/* compiler: 1.2/sp2p3 */
#include "m2c.h"
void _Z16unkfunc_02121100i(s32);
typedef struct {
    u16 pad;
    u16 st;
    u8 pad2[28];
    void (*cb)(s32);
} W;
void func_0206e120(W *w) {
    u16 s = w->st;
    if (s != 0 && s != 0xf) {
        _Z16unkfunc_02121100i(s);
    } else if (w->cb != NULL) {
        w->cb(s == 0);
    }
}
