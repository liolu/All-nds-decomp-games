#include "m2c.h"

M2C_UNK func_0200621c();             /* extern */
M2C_UNK func_02006280();             /* extern */
M2C_UNK func_0208667c();                   /* extern */
M2C_UNK func_020bf84c();                            /* extern */
M2C_UNK func_020bf744();                            /* extern */
M2C_UNK func_020bf730();                            /* extern */
M2C_UNK func_020bf71c();                            /* extern */
M2C_UNK func_020bf708();                            /* extern */
M2C_UNK func_020bf6f4();                            /* extern */
M2C_UNK func_020bf6d0();                            /* extern */
M2C_UNK func_020bf6bc();                            /* extern */
M2C_UNK func_020bf6a8();                            /* extern */
M2C_UNK func_020bf4bc();                         /* extern */
M2C_UNK func_020c2ec4();                            /* extern */
M2C_UNK func_020c36f4();   /* extern */
extern M2C_UNK data_020fe9bc;

void func_0200791c(void *arg0) {
    func_020bf84c();
    func_020bf6f4();
    func_020bf708();
    func_020bf6a8();
    func_020bf6d0();
    func_020bf6bc();
    func_020bf71c();
    func_020bf744();
    func_020bf730();
    func_020bf4bc(0x1FF);
    func_020c36f4(0, 0x06800000, 0xA4000);
    func_020bf84c();
    func_0200621c(arg0, 2);
    func_02006280(arg0, 0);
    func_020bf4bc(0);
    func_020c2ec4();
    M2C_FIELD((void *) 0x04000000, s32 *, 0)      = (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0x1F00) | 0x1F00);
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) = (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & ~0x1F00) | 0x1E00);
    M2C_FIELD(arg0, s32 *, 0x3C)                  = -1;
    func_0208667c(&data_020fe9bc);
}
