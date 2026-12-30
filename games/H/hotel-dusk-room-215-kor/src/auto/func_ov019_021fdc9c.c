#include "m2c.h"

void func_0208a314();
void func_02027934();
void func_ov019_021fe2ec();
void func_02027f84();
M2C_UNK func_020bd5b8();                   /* extern */

void func_ov019_021fdc9c(void *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        return;
    }
    func_0208a314(arg0 + 0x1A9C);
    func_02027934(arg0 + 0xC);
    func_020bd5b8(sp0);
    func_ov019_021fe2ec(arg0, sp0);
    func_02027f84(arg0 + 0xC);
}
