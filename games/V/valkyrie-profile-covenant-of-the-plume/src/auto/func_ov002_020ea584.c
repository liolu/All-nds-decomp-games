/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020dba74();
s32 func_ov002_020ec74c();
s32 func_02067a24();
void func_02067968();

void func_ov002_020ea584(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 idx;
    s32 *tbl = (s32 *) arg0;
    s32 a4;
    s32 val;
    idx = (u8) func_ov002_020dba74(arg1);
    val = func_ov002_020ec74c(M2C_FIELD(arg0, s32 *, 4), arg1, arg2, arg3);
    a4  = (s32) arg4 + 0;
    if (func_02067a24(a4) != 0) {
        return;
    }
    if (tbl[idx + 2] == 0) {
        return;
    }
    func_02067968(a4, val, tbl[idx + 2]);
}
