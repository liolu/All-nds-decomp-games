/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

void WH_ChangeSysState(s32);
void WH_SetError(void);
s32 func_0201b9ec(void *, void *, u16, void *, u16, s32);
extern void WH_StateOutStartParentMP(void);
extern u8 data_ov003_020b22e0[];
extern u8 data_ov003_020b38e0[];
extern u8 data_ov003_020b36e0[];

s32 WH_StateInStartParentMP(void) {
    s32 r;
    s32 v;

    v = *(s32 *) (data_ov003_020b22e0 + 0x10);
    if (!(v != 4 && v != 6 && v != 5)) {
        r = 1;
    } else {
        WH_ChangeSysState(4);
        if (func_0201b9ec((void *) WH_StateOutStartParentMP, data_ov003_020b38e0, (u16) * (s32 *) (data_ov003_020b22e0 + 0x30),
                          data_ov003_020b36e0, (u16) * (s32 *) (data_ov003_020b22e0 + 0x28), 1) == 2) {
            r = 1;
        } else {
            WH_SetError();
            r = 0;
        }
    }
    return r;
}
