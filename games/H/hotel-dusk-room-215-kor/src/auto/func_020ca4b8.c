/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020c2e48();
void func_020c1db4();
void func_020c2e5c();
extern M2C_UNK data_021fc1e0;

s32 func_020ca4b8(void) {
    s32 *base;
    s32 *vt;
    s32 temp_r5;

    base    = (s32 *) &data_021fc1e0;
    temp_r5 = func_020c2e48();
    goto check;
loop:
    func_020c1db4((s8 *) base + 0x10C);
check:
    if (M2C_FIELD(base, s32 *, 0x114) & 0x4) {
        goto loop;
    }
    func_020c2e5c(temp_r5);
    vt = *(s32 **) base;
    if (*vt == 0) {
        return 1;
    }
    return 0;
}
