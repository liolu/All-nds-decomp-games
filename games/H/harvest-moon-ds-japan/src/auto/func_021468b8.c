#include "m2c.h"
typedef struct N {
    struct N *next;
} N;
extern N *data_022c23a4;
extern N *data_022c23a0;
s32 func_021454c8(void);
void func_021454dc(s32);
void func_021468b8(N *n) {
    s32 e = func_021454c8();
    if (data_022c23a4 == NULL) {
        data_022c23a4 = n;
        data_022c23a0 = n;
    } else {
        data_022c23a4->next = n;
        data_022c23a4       = n;
    }
    n->next = NULL;
    func_021454dc(e);
}
