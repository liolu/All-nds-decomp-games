#include "m2c.h"
extern u8 data_022bece4[], data_022becf0[];
typedef struct {
    u8 pad[0x3d];
    u8 pri;
} N;
extern N *func_0213aa70(void *, void *);
extern void func_0213aa88(void *, N *);
extern void func_0213b504(N *);
extern void func_0213b540(N *);
N *func_0213b488(s32 pri) {
    N *n = func_0213aa70(data_022bece4, 0);
    if (n == 0) {
        n = func_0213aa70(data_022becf0, 0);
        if (pri < n->pri) {
            return 0;
        }
        func_0213b504(n);
    }
    func_0213aa88(data_022bece4, n);
    n->pri = pri;
    func_0213b540(n);
    return n;
}
