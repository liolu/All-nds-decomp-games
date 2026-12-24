/* compiler: 1.2/sp3 */
#include "m2c.h"
void func_0207ead0(s32);
typedef struct {
    u16 pad;
    u16 st;
    u8 pad2[28];
    void (*cb)(s32);
} W;
void func_0207d980(W *w) {
    u16 s = w->st;
    if (s != 0 && s != 0xf) {
        func_0207ead0(s);
    } else if (w->cb != NULL) {
        w->cb(s == 0);
    }
}
