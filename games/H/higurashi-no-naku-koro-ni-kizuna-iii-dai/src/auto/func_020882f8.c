#include "m2c.h"

s32 func_02087f08();
void func_02088278(s32 arg0);

void func_020882f8(void) {
    s32 cur;
    s32 next;

    cur = func_02087f08();
    if (cur == 0) {
        return;
    }
    do {
        next = M2C_FIELD(cur, s32 *, 4);
        func_02088278(cur);
        cur = next;
    } while (next != 0);
}
