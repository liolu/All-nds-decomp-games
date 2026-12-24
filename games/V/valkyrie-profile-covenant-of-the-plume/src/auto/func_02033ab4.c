/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02033de0(void *self);
s64 func_02033af4(void *self);
s32 func_02033dbc(void *self);
void func_02033e34(void *self);

/* CRI: locked read of a 64-bit value, with the error state of the object. */
s64 func_02033ab4(void *self, s32 *err) {
    s64 value;

    func_02033de0(self);
    value = func_02033af4(self);
    *err  = func_02033dbc(self);
    func_02033e34(self);
    return value;
}
