/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02006a40();
void func_020052d8();
void func_02006a54();
extern M2C_UNK data_020abf00;

s32 func_0200d7d4(void) {
    s32 *base;
    s32 *vt;
    s32 temp_r5;

    base    = (s32 *) &data_020abf00;
    temp_r5 = func_02006a40();
    goto check;
loop:
    func_020052d8((s8 *) base + 0x10C);
check:
    if (M2C_FIELD(base, s32 *, 0x114) & 0x4) {
        goto loop;
    }
    func_02006a54(temp_r5);
    vt = *(s32 **) base;
    if (*vt == 0) {
        return 1;
    }
    return 0;
}
