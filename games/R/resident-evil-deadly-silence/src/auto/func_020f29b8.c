/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    u32 unk_18;
    u32 unk_1c;
} Obj;

void *func_020f27b0(void *, void *);

void *func_020f29b8(void *arg0, u32 arg1) {
    Obj *n;
    void *r;

    n = (Obj *) func_020f27b0(arg0, NULL);
    while (n != NULL) {
        if (n->unk_18 <= arg1 && arg1 < n->unk_1c) {
            r = func_020f29b8((u8 *) (u8 *) n + 0xC, arg1);
            if (r == NULL) {
                r = n;
            }
            return r;
        }
        n = (Obj *) func_020f27b0(arg0, n);
    }
    return NULL;
}
