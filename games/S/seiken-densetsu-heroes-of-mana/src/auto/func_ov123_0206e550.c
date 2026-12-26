/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Ob {
    u8 pad[0x68];
    u8 *base;
} Ob;
s32 func_02010560(void);
void func_02010574(s32);
s32 func_ov123_0206e52c(Ob *);
void OS_SleepThread(void *);

s32 func_ov123_0206e550(Ob *obj, s32 a, s32 b, u32 *out, u32 flags) {
    u8 *base = obj->base;
    s32 n;
    s32 st;
    s32 wait;
    if (b > a) {
        b = a;
    }
    st   = func_02010560();
    wait = flags & 1;
    while (1) {
        n = func_ov123_0206e52c(obj);
        if (n >= b) {
            u32 v = *(u16 *) (base + 0x100);
            if (n >= a) {
                n = a;
            }
            *out = v;
            break;
        }
        if (wait == 0) {
            n = 0;
            break;
        }
        OS_SleepThread(base + 0x104);
    }
    func_02010574(st);
    return n;
}
