#include "m2c.h"

void func_020895f4();
void func_02026ebc();
void func_ov019_021fd7e4();
void func_0202750c();
M2C_UNK func_020bc890();                   /* extern */

void func_ov019_021fd194(void *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        return;
    }
    func_020895f4(arg0 + 0x1A9C);
    func_02026ebc(arg0 + 0xC);
    func_020bc890(sp0);
    func_ov019_021fd7e4(arg0, sp0);
    func_0202750c(arg0 + 0xC);
}
