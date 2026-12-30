#include "m2c.h"

void func_0208ae08();
void func_02027f58();
void func_ov019_02200d2c();
void func_020285a8();
M2C_UNK func_020be934();                   /* extern */

void func_ov019_022006dc(void *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        return;
    }
    func_0208ae08(arg0 + 0x1A9C);
    func_02027f58(arg0 + 0xC);
    func_020be934(sp0);
    func_ov019_02200d2c(arg0, sp0);
    func_020285a8(arg0 + 0xC);
}
