/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0203845c(void *access);
s64 func_02037fd0(void *access, int arg1, int arg2, int arg3);
s32 func_02038438(void *access);
void func_020384b0(void *access);

s64 func_02037f78(void *access, int arg1, int arg2, int arg3, s32 *err) {
    s64 result;

    func_0203845c(access);
    result = func_02037fd0(access, arg1, arg2, arg3);
    *err   = func_02038438(access);
    func_020384b0(access);
    return result;
}
