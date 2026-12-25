/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02033de0(void *access);
s64 func_02033b58(void *access, int arg1, int arg2, int arg3);
s32 func_02033dbc(void *access);
void func_02033e34(void *access);

s64 func_02033b00(void *access, int arg1, int arg2, int arg3, s32 *err) {
    s64 result;

    func_02033de0(access);
    result = func_02033b58(access, arg1, arg2, arg3);
    *err   = func_02033dbc(access);
    func_02033e34(access);
    return result;
}
