/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02033de0(void *self);
void func_02033cd8(void *self, int arg1, int arg2, s64 arg3);
s32 func_02033dbc(void *self);
void func_02033e34(void *self);

/* CRI: locked call, then the error state of the object. */
void func_02033c80(void *self, int arg1, int arg2, s64 arg3, s32 *err) {
    func_02033de0(self);
    func_02033cd8(self, arg1, arg2, arg3);
    *err = func_02033dbc(self);
    func_02033e34(self);
}
