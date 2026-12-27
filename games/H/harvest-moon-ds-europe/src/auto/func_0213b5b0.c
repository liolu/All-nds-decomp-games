#include "m2c.h"
typedef struct {
    u8 pad[0x388];
    u32 mask;
} SH;
extern void *data_022c0f68[];
s32 func_02139834(void);
void func_02139848(s32);
void func_0213b5b0(s32 i, void *cb) {
    SH *sh           = (SH *) 0x027FFC00;
    s32 e            = func_02139834();
    data_022c0f68[i] = cb;
    if (cb != NULL) {
        sh->mask |= 1 << i;
    } else {
        sh->mask &= ~(1 << i);
    }
    func_02139848(e);
}
