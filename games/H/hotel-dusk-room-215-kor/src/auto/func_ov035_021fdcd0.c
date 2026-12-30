#include "m2c.h"

void func_0208a314();
void func_02027934();
void func_ov035_021fe56c();
M2C_UNK func_020bd5b8();                   /* extern */

void func_ov035_021fdcd0(void *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s16 *, 0x2AA) == 0) {
        return;
    }
    func_0208a314(arg0 + 0x19E58);
    func_02027934(arg0 + 0xC);
    func_020bd5b8(sp0);
    func_ov035_021fe56c(arg0, sp0);
}
