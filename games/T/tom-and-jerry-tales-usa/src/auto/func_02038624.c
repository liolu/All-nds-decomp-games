#include "m2c.h"

extern void func_0203858c(void *, void *, void *, void *);
extern void func_02039ce4(void *, void *, s32);
extern void func_0204b8f0(void *, void *, void *);
extern void func_0204b924(void *, void *, void *);
extern s32 func_0204b958(void *, void *);
extern void func_0204ba78(void *, void *);

s32 func_02038624(void *arg0, void *arg1, s32 arg2, void *arg3, void *arg4, void *arg5) {
    func_0203858c(arg0, arg3, arg4, arg5);
    func_0204b924(arg4, arg1, arg4);
    if (func_0204b958(arg4, arg4) < (s32) (((long long) arg2 * arg2 + 0x800) >> 12)) {
        func_0204b8f0(arg4, arg1, arg4);
        return 3;
    }
    func_0204ba78(arg4, arg4);
    func_02039ce4(arg4, arg4, arg2);
    func_0204b8f0(arg4, arg1, arg4);
    return 1;
}
