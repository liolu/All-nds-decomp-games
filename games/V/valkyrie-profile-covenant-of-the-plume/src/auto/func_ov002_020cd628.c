/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020d9758();
void func_ov002_020cd3a4();
extern void *data_020bd660;

void func_ov002_020cd628(s32 arg0, s32 arg1) {
    s32 t;
    void **pd;
    pd = (void **) &data_020bd660;
    t  = func_ov002_020d9758(M2C_FIELD(*pd, s32 *, 0x28), arg1);
    func_ov002_020cd3a4(*pd, t, (s32) (u8) arg1);
}
