#include "m2c.h"
extern u8 data_022c08e4[], data_022c08f0[];
typedef struct {
    u8 pad[0x3d];
    u8 pri;
} N;
extern N *func_0213cb58(void *, void *);
extern void func_0213cb70(void *, N *);
extern void func_0213d608(N *);
extern void func_0213d644(N *);
N *func_0213d58c(s32 pri) {
    N *n = func_0213cb58(data_022c08e4, 0);
    if (n == 0) {
        n = func_0213cb58(data_022c08f0, 0);
        if (pri < n->pri) {
            return 0;
        }
        func_0213d608(n);
    }
    func_0213cb70(data_022c08e4, n);
    n->pri = pri;
    func_0213d644(n);
    return n;
}
