/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0203845c(void *self);
void func_020381b8(void *self, int arg1, int arg2, s64 arg3);
s32 func_02038438(void *self);
void func_020384b0(void *self);

/* CRI: locked call, then the error state of the object. */
void func_02038160(void *self, int arg1, int arg2, s64 arg3, s32 *err) {
    func_0203845c(self);
    func_020381b8(self, arg1, arg2, arg3);
    *err = func_02038438(self);
    func_020384b0(self);
}
