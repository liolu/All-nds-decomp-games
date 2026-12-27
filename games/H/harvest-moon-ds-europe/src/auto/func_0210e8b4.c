/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u16 a;
    u16 b;
} V;
extern u8 data_021575b8[];
extern u16 data_021576b8;
s32 func_020a8ce8(V *);
s32 func_0210e8b4(u8 *self) {
    V v;
    V *p;
    if (*(s16 **) (self + 0x98) == NULL) {
        return 0;
    }
    p   = &v;
    v.a = *(u16 *) (data_021575b8 + 0xFE);
    v.b = data_021576b8;
    v.a = **(s16 **) (self + 0x98);
    return func_020a8ce8(p);
}
