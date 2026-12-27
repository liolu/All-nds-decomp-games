#include "m2c.h"
typedef struct {
    u8 pad[0x388];
    u32 mask;
} SH;
extern void *data_020602e4[];
s32 func_020295ac(void);
void func_020295c0(s32);
void func_02029bb0(s32 i, void *cb) {
    SH *sh           = (SH *) 0x2FFFC00;
    s32 e            = func_020295ac();
    data_020602e4[i] = cb;
    if (cb != NULL) {
        sh->mask |= 1 << i;
    } else {
        sh->mask &= ~(1 << i);
    }
    func_020295c0(e);
}
