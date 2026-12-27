#include "m2c.h"
typedef struct N {
    struct N *next;
} N;
extern s32 data_022bf6a0;
extern s32 data_022bf6a8;
extern s32 data_022bf6b0;
extern N *data_022bf6b4[];
extern N *data_022bf6e0;
extern N *data_022bf6e4;
s32 func_02139834(void);
void func_02139848(s32);
void func_02139898(s32);
s32 func_0213af9c(void);
N *func_0213a86c(s32 arg0) {
    s32 st = func_02139834();
    N *n;
    N *last;
    if (arg0 & 1) {
        while (data_022bf6a0 == func_0213af9c()) {
            func_02139848(st);
            func_02139898(100);
            st = func_02139834();
        }
    } else if (data_022bf6a0 == func_0213af9c()) {
        func_02139848(st);
        return NULL;
    }
    n = data_022bf6b4[data_022bf6b0];
    data_022bf6b0++;
    if (data_022bf6b0 > 8) {
        data_022bf6b0 = 0;
    }
    for (last = n; last->next != NULL; last = last->next) {
    }
    if (data_022bf6e0 != NULL) {
        data_022bf6e0->next = n;
    } else {
        data_022bf6e4 = n;
    }
    data_022bf6e0 = last;
    data_022bf6a8--;
    data_022bf6a0++;
    func_02139848(st);
    return n;
}
