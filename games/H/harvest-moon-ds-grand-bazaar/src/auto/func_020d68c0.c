#include "m2c.h"

M2C_UNK func_020bb270();                     /* extern */
M2C_UNK func_020bbfc4();                            /* extern */
M2C_UNK func_020bc148();                     /* extern */
M2C_UNK func_020bc17c();                /* extern */
s32 func_020c6518();                                /* extern */
s32 func_020c670c();                                /* extern */
M2C_UNK func_020c6ee4();                            /* extern */
M2C_UNK func_020c721c();                            /* extern */
M2C_UNK func_020c90c4();                            /* extern */
M2C_UNK func_020eaabc();                            /* extern */
M2C_UNK func_020eb790();                            /* extern */
M2C_UNK func_020ec634();                         /* extern */
s32 func_020ec6e4();                /* extern */
M2C_UNK func_020ec708();                       /* extern */
M2C_UNK func_020ec788();                            /* extern */
M2C_UNK func_020ecf18();                            /* extern */
M2C_UNK func_020ed540();                            /* extern */
M2C_UNK func_020ed7a4();                            /* extern */
M2C_UNK func_02104998();                            /* extern */
extern M2C_UNK data_0227e24c;

void func_020d68c0(void) {
    s32 sp0;
    u16 temp_r1;

    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 0;
    func_020bc17c(0, temp_r1);
    *(s32 *) 0x04001000 &= ~0x10000;
    if (func_020c6518() == 0) {
        func_020c6ee4();
    }
    if (func_020c670c() == 0) {
        func_020c6ee4();
    }
    func_020bc148(0);
    func_020bbfc4();
    func_020bb270(-1);
    func_020c90c4();
    func_020c721c();
    func_020bc17c();
    *(M2C_UNK *) 0x04001000 = (s32) (*(M2C_UNK *) 0x04001000 & ~0x10000);
    func_020ed540();
    func_020ec634(M2C_FIELD(&data_0227e24c, s32 *, 4));
    func_020ecf18();
    func_020ed7a4();
    func_020eaabc();
    func_020ec788();
    func_020eb790();
    sp0 = func_020ec6e4(0x700, 0x20);
    func_02104998();
    func_020ec708(&sp0);
}
