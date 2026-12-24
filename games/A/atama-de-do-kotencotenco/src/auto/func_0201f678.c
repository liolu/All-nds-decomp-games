#include "m2c.h"

M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);     /* extern */
M2C_UNK func_02001588(M2C_UNK, u16);                /* extern */
M2C_UNK func_02004f74(M2C_UNK, s32);                /* extern */
s32 func_02006860();                                /* extern */
M2C_UNK func_0200787c(void *);                      /* extern */
M2C_UNK func_0200b498(void *);                      /* extern */
M2C_UNK func_0201ddc8(s32);                         /* extern */
M2C_UNK func_0201f360(void *);                      /* extern */
s32 func_0201f718();                                /* extern */
M2C_UNK func_0201f72c(void *);                      /* extern */
M2C_UNK func_0202b914(s32);                         /* extern */

void func_0201f678(void *arg0) {
    u16 temp_r1;

    if (func_0201f718() != 0) {
        return;
    }
    if (((func_02006860() & 0x40000000) || (func_02006860() & 0x80000000)) && (M2C_FIELD(arg0, s32 *, 0x54) == 1)) {
        func_0201f360(arg0);
    }
    func_0200787c(arg0 + 4);
    func_0201ddc8(M2C_FIELD(arg0, s32 *, 0x38));
    func_0202b914(M2C_FIELD(arg0, s32 *, 0x4C));
    func_0200b498(arg0 + 0x74);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    func_02004f74(1, M2C_FIELD(arg0, s32 *, 0x48));
    _Z24EnableSpecificInterruptsj(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_02001588(1, temp_r1);
    func_0201f72c(arg0);
}
