#include "m2c.h"
typedef struct N {
    struct N *next;
} N;
extern N *data_022c0884;
extern N *data_022c0880;
s32 func_021435e4(void);
void func_021435f8(s32);
void func_02144b1c(N *n) {
    s32 e = func_021435e4();
    if (data_022c0884 == NULL) {
        data_022c0884 = n;
        data_022c0880 = n;
    } else {
        data_022c0884->next = n;
        data_022c0884       = n;
    }
    n->next = NULL;
    func_021435f8(e);
}
