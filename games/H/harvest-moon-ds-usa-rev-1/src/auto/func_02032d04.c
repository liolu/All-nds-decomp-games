#include "m2c.h"
void func_02032d74(s32, s32 *, s32 *);
s32 func_020a845c(s32);
void func_02032d04(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 start;
    s32 end;
    s32 n;
    s32 total;
    s32 i;
    func_02032d74(arg0, &start, &end);
    n     = 0;
    total = 0;
    for (i = start; i < end; i++) {
        if (func_020a845c(i) != 0) {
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
