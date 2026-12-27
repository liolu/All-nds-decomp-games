#include "m2c.h"
typedef struct {
    u8 pad[0x388];
    u32 mask;
} SH;
extern void *data_022ef0e8[];
s32 func_0214cf60(void);
void func_0214cf74(s32);
void func_0214e9b0(s32 i, void *cb) {
    SH *sh           = (SH *) 0x027FFC00;
    s32 e            = func_0214cf60();
    data_022ef0e8[i] = cb;
    if (cb != NULL) {
        sh->mask |= 1 << i;
    } else {
        sh->mask &= ~(1 << i);
    }
    func_0214cf74(e);
}
