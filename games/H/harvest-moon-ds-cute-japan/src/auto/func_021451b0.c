#include "m2c.h"
extern u8 data_022ebaf8[], data_022ebb04[];
typedef struct {
    u8 pad[0x3d];
    u8 pri;
} N;
extern N *func_0214477c(void *, void *);
extern void func_02144794(void *, N *);
extern void func_0214522c(N *);
extern void func_02145268(N *);
N *func_021451b0(s32 pri) {
    N *n = func_0214477c(data_022ebaf8, 0);
    if (n == 0) {
        n = func_0214477c(data_022ebb04, 0);
        if (pri < n->pri) {
            return 0;
        }
        func_0214522c(n);
    }
    func_02144794(data_022ebaf8, n);
    n->pri = pri;
    func_02145268(n);
    return n;
}
