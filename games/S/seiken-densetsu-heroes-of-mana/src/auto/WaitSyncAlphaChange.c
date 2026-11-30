/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern u8 *data_ov000_0204d468;
void *Get_aONEOBJadrsByCharno(void);
s32 ChangeScriptAlphaChg(void *);
void func_0200e138(s32);
void WaitSyncAlphaChange(void) {
    void *o = Get_aONEOBJadrsByCharno();
    if (o != 0) {
        if (ChangeScriptAlphaChg(o) != 1) {
            do {
                *(u32 *) (data_ov000_0204d468 + 0x760) &= ~1;
                func_0200e138(0);
            } while (ChangeScriptAlphaChg(o) != 1);
        }
    }
}
