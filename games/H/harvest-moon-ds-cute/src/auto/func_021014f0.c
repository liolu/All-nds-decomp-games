/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u16 a;
    u16 b;
} V;
extern u8 data_0214a78c[];
extern u16 data_0214a88c;
s32 func_0209bc10(V *);
s32 func_021014f0(u8 *self) {
    V v;
    V *p;
    if (*(s16 **) (self + 0x98) == NULL) {
        return 0;
    }
    p   = &v;
    v.a = *(u16 *) (data_0214a78c + 0xFE);
    v.b = data_0214a88c;
    v.a = **(s16 **) (self + 0x98);
    return func_0209bc10(p);
}
