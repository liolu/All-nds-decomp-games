#include "m2c.h"
typedef struct N {
    struct N *next;
} N;
extern s32 data_022d0e20;
extern s32 data_022d0e28;
extern s32 data_022d0e30;
extern N *data_022d0e34[];
extern N *data_022d0e60;
extern N *data_022d0e64;
s32 func_0212d350(void);
void func_0212d364(s32);
void func_0212d3c0(s32);
s32 func_0212eaa8(void);
N *func_0212e31c(s32 arg0) {
    s32 st = func_0212d350();
    N *n;
    N *last;
    if (arg0 & 1) {
        while (data_022d0e20 == func_0212eaa8()) {
            func_0212d364(st);
            func_0212d3c0(100);
            st = func_0212d350();
        }
    } else if (data_022d0e20 == func_0212eaa8()) {
        func_0212d364(st);
        return NULL;
    }
    n = data_022d0e34[data_022d0e30];
    data_022d0e30++;
    if (data_022d0e30 > 8) {
        data_022d0e30 = 0;
    }
    for (last = n; last->next != NULL; last = last->next) {
    }
    if (data_022d0e60 != NULL) {
        data_022d0e60->next = n;
    } else {
        data_022d0e64 = n;
    }
    data_022d0e60 = last;
    data_022d0e28--;
    data_022d0e20++;
    func_0212d364(st);
    return n;
}
