/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02035524();                   /* extern */

void func_02034b6c(void *arg0) {
    M2C_UNK sp0;

    func_02035524(&sp0);
    M2C_FIELD(arg0, s32 *, 0x10804) = (s32) M2C_FIELD(arg0, s32 *, 0x107FC);
    M2C_FIELD(arg0, s32 *, 0x10808) = (s32) M2C_FIELD(arg0, s32 *, 0x10800);
    M2C_FIELD(arg0, s32 *, 0x107FC) = (s32) M2C_FIELD(arg0, s32 *, 0x107F4);
    M2C_FIELD(arg0, s32 *, 0x10800) = (s32) M2C_FIELD(arg0, s32 *, 0x107F8);
    M2C_FIELD(arg0, s32 *, 0x107F4) = (s32) M2C_FIELD(arg0, s32 *, 0x107EC);
    M2C_FIELD(arg0, s32 *, 0x107F8) = (s32) M2C_FIELD(arg0, s32 *, 0x107F0);
    M2C_FIELD(arg0, s32 *, 0x107EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x107F0) = 0;
}
