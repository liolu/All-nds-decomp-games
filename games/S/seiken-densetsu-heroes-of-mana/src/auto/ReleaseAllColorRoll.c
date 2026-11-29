/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct N {
    u8 pad[0x10];
    struct N *next;
} N;
typedef struct G {
    u8 pad[0x7a4];
    N *list;
} G;
extern G *data_ov000_0204d468;
void func_0200f8d4(int, int, N *);
void ReleaseAllColorRoll(void) {
    N *p = data_ov000_0204d468->list;
    N *cur;
    if (p != 0) {
        do {
            cur = p;
            p   = p->next;
            if (cur != 0) {
                func_0200f8d4(0, -1, cur);
            }
        } while (p != 0);
    }
    data_ov000_0204d468->list = 0;
}
