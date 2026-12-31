/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { s32 type; union { s64 d; s32 w[2]; } value; } V;

f32 func_0202b69c(V *arg0) {
    return (f32) arg0->value.d;
}
