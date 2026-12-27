/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u16 a;
    u16 b;
} V;
extern u8 data_02162090[];
extern u16 data_02162190;
s32 func_020b3bc4(V *);
s32 func_02119840(u8 *self) {
    V v;
    V *p;
    if (*(s16 **) (self + 0x98) == NULL) {
        return 0;
    }
    p   = &v;
    v.a = *(u16 *) (data_02162090 + 0xFE);
    v.b = data_02162190;
    v.a = **(s16 **) (self + 0x98);
    return func_020b3bc4(p);
}
