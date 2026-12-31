/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u16 a;
    u16 b;
    u16 c;
    u16 d;
} Q8;

void func_020139b4(Q8 *out);

s32 func_02030414(u16 *arg0, u16 *arg1) {
    Q8 q;

    func_020139b4(&q);
    if ((q.d & 3) != 0 || q.c != 1) {
        return 0;
    }
    *arg0 = q.a;
    *arg1 = q.b;
    return 1;
}
