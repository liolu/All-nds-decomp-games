#include "m2c.h"
typedef struct N {
    struct N *next;
} N;
extern N *data_022d0e58;
extern N *data_022d0e5c;
s32 func_0212d350(void);
void func_0212d364(s32);
void func_0212e4cc(N *n) {
    s32 e = func_0212d350();
    if (data_022d0e58 == NULL) {
        data_022d0e58 = n;
        data_022d0e5c = n;
    } else {
        data_022d0e58->next = n;
        data_022d0e58       = n;
    }
    n->next = NULL;
    func_0212d364(e);
}
