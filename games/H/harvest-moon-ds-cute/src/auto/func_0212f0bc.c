#include "m2c.h"
typedef struct {
    u8 pad[0x388];
    u32 mask;
} SH;
extern void *data_022d26e8[];
s32 func_0212d350(void);
void func_0212d364(s32);
void func_0212f0bc(s32 i, void *cb) {
    SH *sh           = (SH *) 0x027FFC00;
    s32 e            = func_0212d350();
    data_022d26e8[i] = cb;
    if (cb != NULL) {
        sh->mask |= 1 << i;
    } else {
        sh->mask &= ~(1 << i);
    }
    func_0212d364(e);
}
