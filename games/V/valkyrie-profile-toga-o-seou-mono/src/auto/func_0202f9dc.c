/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02030484(void *self);
s64 func_0202fa1c(void *self);
s32 func_02030460(void *self);
void func_020304d8(void *self);

/* CRI: locked read of a 64-bit value, with the error state of the object. */
s64 func_0202f9dc(void *self, s32 *err) {
    s64 value;

    func_02030484(self);
    value = func_0202fa1c(self);
    *err  = func_02030460(self);
    func_020304d8(self);
    return value;
}
