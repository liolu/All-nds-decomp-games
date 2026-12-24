/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0203845c(void *self);
s64 func_020365c0(void *self);
s32 func_02038438(void *self);
void func_020384b0(void *self);

/* CRI: locked read of a 64-bit value, with the error state of the object. */
s64 func_02036580(void *self, s32 *err) {
    s64 value;

    func_0203845c(self);
    value = func_020365c0(self);
    *err  = func_02038438(self);
    func_020384b0(self);
    return value;
}
