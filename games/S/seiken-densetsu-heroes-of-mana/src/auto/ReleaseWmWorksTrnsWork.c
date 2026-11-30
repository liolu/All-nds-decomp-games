/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

extern u8 data_ov003_020b1220[];

struct WmNode {
    s32 pad0;
    void *f4;
    struct WmNode *next;
};

void func_0200f8d4(u32, s32, void *);
void ReleaseWmWorkDataw(void);

void ReleaseWmWorksTrnsWork(void) {
    struct WmNode *cur;
    struct WmNode *node;

    node = *(struct WmNode **) (data_ov003_020b1220 + 0x19C);
    if (node != NULL) {
        do {
            cur  = node;
            node = cur->next;
            if (cur->f4 != NULL) {
                func_0200f8d4(0, -1, cur->f4);
                cur->f4 = NULL;
            }
            if (cur != NULL) {
                func_0200f8d4(0, -1, cur);
            }
        } while (node != NULL);
    }
    if (*(void **) (data_ov003_020b1220 + 0x180) != NULL) {
        func_0200f8d4(0, -1, *(void **) (data_ov003_020b1220 + 0x180));
        *(void **) (data_ov003_020b1220 + 0x180) = NULL;
    }
    *(struct WmNode **) (data_ov003_020b1220 + 0x19C) = NULL;
    ReleaseWmWorkDataw();
}
