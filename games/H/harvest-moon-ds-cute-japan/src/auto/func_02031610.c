#include "m2c.h"
void func_020315b4(s32, s32 *, s32 *);
s32 func_0209e77c(s32);
void func_02031610(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 start;
    s32 end;
    s32 n;
    s32 total;
    s32 i;
    func_020315b4(arg0, &start, &end);
    n     = 0;
    total = 0;
    for (i = start; i < end; i++) {
        if (func_0209e77c(i) != 0) {
            n++;
        }
        total++;
    }
    if (arg1 != NULL) {
        *arg1 = n;
    }
    if (arg2 != NULL) {
        *arg2 = total;
    }
}
