/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020316a4(void *self);
void func_02031170(void *self, int arg1, int arg2, s64 arg3, int arg5, int arg6);
s32 func_02031680(void *self);
void func_020316f8(void *self);

/* CRI: locked call, then the error state of the object. */
void func_02031108(void *self, int arg1, int arg2, s64 arg3, int arg5, int arg6, s32 *err) {
    func_020316a4(self);
    func_02031170(self, arg1, arg2, arg3, arg5, arg6);
    *err = func_02031680(self);
    func_020316f8(self);
}
