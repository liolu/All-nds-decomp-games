/* compiler: 1.2/sp2p3 -flag no-opt_arithtransformation */
/* near start: 8 diffs with profile "1.2/sp2p3" */
#include "m2c.h"
typedef struct Q {
    s64 t;
    u8 f;
} Q;
s32 func_020b25c8(s64, s32, s32);
extern s64 data_020d516c;
extern s64 data_020d5174;
s32 func_0201f640(u8 *p) {
    Q *q = *(Q **) (p + 0x2C);
    s64 d;
    if (q == 0) {
        return 0;
    }
    if (q->f != 0) {
        d = data_020d516c;
    } else {
        d = data_020d5174;
    }
    d = d - q->t;
    return func_020b25c8(d << 6, 0x82EA, 0);
}
