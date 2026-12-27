#include "m2c.h"
typedef struct N {
    struct N *next;
} N;
extern s32 data_022ca2a0;
extern s32 data_022ca2a8;
extern s32 data_022ca2b0;
extern N *data_022ca2b4[];
extern N *data_022ca2e0;
extern N *data_022ca2e4;
s32 func_02143e7c(void);
void func_02143e90(s32);
void func_02143ee0(s32);
s32 func_0214556c(void);
N *func_02144e3c(s32 arg0) {
    s32 st = func_02143e7c();
    N *n;
    N *last;
    if (arg0 & 1) {
        while (data_022ca2a0 == func_0214556c()) {
            func_02143e90(st);
            func_02143ee0(100);
            st = func_02143e7c();
        }
    } else if (data_022ca2a0 == func_0214556c()) {
        func_02143e90(st);
        return NULL;
    }
    n = data_022ca2b4[data_022ca2b0];
    data_022ca2b0++;
    if (data_022ca2b0 > 8) {
        data_022ca2b0 = 0;
    }
    for (last = n; last->next != NULL; last = last->next) {
    }
    if (data_022ca2e0 != NULL) {
        data_022ca2e0->next = n;
    } else {
        data_022ca2e4 = n;
    }
    data_022ca2e0 = last;
    data_022ca2a8--;
    data_022ca2a0++;
    func_02143e90(st);
    return n;
}
