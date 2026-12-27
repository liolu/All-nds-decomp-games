#include "m2c.h"
typedef struct N {
    struct N *next;
} N;
extern N *data_022ca2d8;
extern N *data_022ca2dc;
s32 func_02143e7c(void);
void func_02143e90(s32);
void func_02144fec(N *n) {
    s32 e = func_02143e7c();
    if (data_022ca2d8 == NULL) {
        data_022ca2d8 = n;
        data_022ca2dc = n;
    } else {
        data_022ca2d8->next = n;
        data_022ca2d8       = n;
    }
    n->next = NULL;
    func_02143e90(e);
}
