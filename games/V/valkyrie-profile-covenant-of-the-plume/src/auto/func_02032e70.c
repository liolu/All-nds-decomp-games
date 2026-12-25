/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4C];
    void (*cb_4C[2])(void *, s32);
    void *ud_54[2];
} Struct02032E70;

extern s32 data_020b3868;
s32 func_02032ce0(void *arg0, void *arg1);

void func_02032e70(Struct02032E70 *arg0, s32 *arg1) {
    s32 i;
    s32 v;

    *arg1 = 0;
    for (;;) {
        v = func_02032ce0(arg0, &data_020b3868);
        if (v == 0) {
            return;
        }
        for (i = 0; i < 2; i++) {
            if (arg0->cb_4C[i] != NULL) {
                arg0->cb_4C[i](arg0->ud_54[i], v);
            }
        }
    }
}
