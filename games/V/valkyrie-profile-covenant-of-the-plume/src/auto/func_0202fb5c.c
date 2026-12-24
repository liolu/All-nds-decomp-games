/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02030484(void *self);
void func_0202fd60(void *self, int arg1, int arg2, s64 arg3, int arg5, int arg6, int arg7, int arg8, int arg9);
s32 func_02030460(void *self);
void func_020304d8(void *self);

/* CRI: locked call, then the error state of the object. */
void func_0202fb5c(void *self, int arg1, int arg2, s64 arg3, int arg5, int arg6, int arg7, int arg8, int arg9, s32 *err) {
    func_02030484(self);
    func_0202fd60(self, arg1, arg2, arg3, arg5, arg6, arg7, arg8, arg9);
    *err = func_02030460(self);
    func_020304d8(self);
}
