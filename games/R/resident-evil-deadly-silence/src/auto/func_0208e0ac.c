/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Obj;

void *func_02085c10(void);
s32 func_0208dec4(void *);
s32 func_0208df64(void *);
s32 func_0208e01c(void *);
s32 func_0208e068(void *);

u32 func_0208e0ac(void) {
    u8 *p;
    u32 sum;
    u8 kind;

    p    = func_02085c10();
    kind = p[8];
    if (kind != 1) {
        return ((Obj *) p)->unk_04;
    }
    sum = ((Obj *) p)->unk_04;
    sum += func_0208e068(p);
    sum += func_0208e01c(p);
    sum += func_0208df64(p);
    sum += func_0208dec4(p);
    if (sum > 0x98967F) {
        sum = 0x98967F;
    }
    return sum;
}
