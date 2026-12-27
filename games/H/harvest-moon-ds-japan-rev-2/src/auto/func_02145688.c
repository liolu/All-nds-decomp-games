/* compiler: 1.2/base */
#include "m2c.h"
typedef struct {
    u8 pad[0x388];
    u32 mask;
} SH;
extern void *data_022c23a8[];
s32 func_021435e4(void);
void func_021435f8(s32);
void func_02145688(s32 i, void *cb) {
    SH *sh           = (SH *) 0x027FFC00;
    s32 e            = func_021435e4();
    data_022c23a8[i] = cb;
    if (cb != NULL) {
        sh->mask |= 1 << i;
    } else {
        sh->mask &= ~(1 << i);
    }
    func_021435f8(e);
}
