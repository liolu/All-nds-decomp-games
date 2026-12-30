#include "m2c.h"

M2C_UNK func_020062d8();             /* extern */
M2C_UNK func_0200633c();             /* extern */
M2C_UNK func_02087170();                   /* extern */
M2C_UNK func_020bf96c();                            /* extern */
M2C_UNK func_020bfa64();                            /* extern */
M2C_UNK func_020bfa8c();                            /* extern */
M2C_UNK func_020bfaa0();                            /* extern */
M2C_UNK func_020bfab4();                            /* extern */
M2C_UNK func_020bfac8();                            /* extern */
M2C_UNK func_020bfadc();                            /* extern */
M2C_UNK func_020bfb00();                            /* extern */
M2C_UNK func_020bfb14();                            /* extern */
M2C_UNK func_020bfd14();                         /* extern */
M2C_UNK func_020c5208();                            /* extern */
M2C_UNK func_020c5a94();   /* extern */
extern M2C_UNK data_02101a58;

void func_020079d8(void *arg0) {
    func_020bf96c();
    func_020bfac8();
    func_020bfab4();
    func_020bfb14();
    func_020bfadc();
    func_020bfb00();
    func_020bfaa0();
    func_020bfa64();
    func_020bfa8c();
    func_020bfd14(0x1FF);
    func_020c5a94(0, 0x06800000, 0xA4000);
    func_020bf96c();
    func_020062d8(arg0, 2);
    func_0200633c(arg0, 0);
    func_020bfd14(0);
    func_020c5208();
    M2C_FIELD((void *) 0x04000000, s32 *, 0)      = (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0x1F00) | 0x1F00);
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) = (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & ~0x1F00) | 0x1E00);
    M2C_FIELD(arg0, s32 *, 0x3C)                  = -1;
    func_02087170(&data_02101a58);
}
