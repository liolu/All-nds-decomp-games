/* compiler: 1.2/sp3 */
/* near start: 10 diffs with profile "1.2/sp3" */
#include "m2c.h"
s32 func_0200cc6c(s32);
void func_0200ccb4(s32);
typedef struct N {
    struct N *next;
    struct N *prev;
} N;
void func_ov123_020c69a4(N *arg0) {
    s32 old          = func_0200cc6c(1);
    arg0->next->prev = arg0->prev;
    arg0->prev->next = arg0->next;
    arg0->prev       = 0;
    arg0->next       = arg0->prev;
    func_0200ccb4(old);
}
