/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s16 b;
    s16 c;
} S66F0;

void AOSS_FD_ZERO(S66F0 *p) {
    p->a = 0;
    p->b = 0;
    p->c = 0;
}
