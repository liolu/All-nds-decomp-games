#include "m2c.h"

M2C_UNK func_020022d8();                            /* extern */
M2C_UNK func_020022dc();                            /* extern */
M2C_UNK func_02002490();                            /* extern */
M2C_UNK func_02003104();                         /* extern */
M2C_UNK func_020035f8();                            /* extern */
M2C_UNK func_02006858();                            /* extern */
M2C_UNK func_02006c58();                            /* extern */
M2C_UNK func_02006c6c();                            /* extern */
M2C_UNK func_02006c7c();                            /* extern */
M2C_UNK func_02006f14();                            /* extern */
M2C_UNK func_02007140();                            /* extern */
M2C_UNK func_02007e98();       /* extern */
M2C_UNK func_0200e2f8();                            /* extern */
extern s32 data_020f5204;

void func_020e4378(void) {
    func_02006c58();
    func_02006858();
    func_02006f14();
    func_02007140();
    func_020022d8();
    data_020f5204 = -1;
    func_020022dc();
    func_02002490();
    *(s32 *) 0x04001000 &= ~0x10000;
    func_0200e2f8();
    func_02003104(0x1FF);
    func_02007e98(0, 0x06800000, 0xA4000);
    func_020035f8();
    func_02007e98(0xC0, 0x07000000, 0x400);
    func_02007e98(0, 0x05000000, 0x400);
    func_02007e98(0xC0, 0x07000400, 0x400);
    func_02007e98(0, 0x05000400, 0x400);
    M2C_FIELD((void *) 0x04000204, u16 *, 0)     = (u16) (M2C_FIELD((void *) 0x04000204, u16 *, 0) | 0x8000);
    M2C_FIELD((void *) 0x04000204, u16 *, 0x100) = (u16) (M2C_FIELD((void *) 0x04000204, u16 *, 0x100) & ~0x8000);
    func_02006c6c();
    func_02006c7c();
}
