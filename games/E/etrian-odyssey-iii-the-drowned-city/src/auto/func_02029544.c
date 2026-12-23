/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei();                         /* extern */
M2C_UNK func_020296d0();                            /* extern */
M2C_UNK func_020296f8(); /* extern */
M2C_UNK func_0202983c(); /* extern */
M2C_UNK func_0202988c(); /* extern */
M2C_UNK func_020298dc();                            /* extern */
M2C_UNK func_020298f8();                            /* extern */
M2C_UNK func_02029f8c();                            /* extern */
M2C_UNK func_0202a360();                            /* extern */
M2C_UNK func_0202a930();                            /* extern */
void *func_0202b664();                       /* extern */
M2C_UNK func_02033e6c();                     /* extern */
M2C_UNK func_0203536c();                     /* extern */
M2C_UNK func_02035408();                     /* extern */
extern M2C_UNK data_020fe780;

void func_02029544(s32 arg0, s32 arg1) {
    s32 temp_r5;
    void *temp_r0;

    temp_r5                                                        = _Z20DisableIRQInterruptsv();
    temp_r0                                                        = func_0202b664(0x1440);
    M2C_FIELD(&data_020fe780, void **, 4)                          = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0xA10)                               = arg0;
    M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s32 *, 0xA14) = arg1;
    func_02033e6c(0);
    func_0203536c(0x80);
    func_02035408(0x100);
    M2C_FIELD((void *) 0x04001000, s32 *, 0)   = (s32) ((M2C_FIELD((void *) 0x04001000, s32 *, 0) & 0xFFCFFFEF) | 0x10);
    M2C_FIELD((void *) 0x04001000, u16 *, 8)   = (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 8) & 0x43) | 0xC00);
    M2C_FIELD((void *) 0x04001000, u16 *, 0xA) = (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 0xA) & 0x43) | 0xD00);
    M2C_FIELD((void *) 0x04001000, u16 *, 0xC) = (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 0xC) & 0x43) | 0xE00);
    M2C_FIELD((void *) 0x04001000, u16 *, 0xE) = (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 0xE) & 0x43) | 0xF00);
    func_0202a930();
    func_020298dc();
    func_020298f8();
    func_02029f8c();
    func_0202a360();
    func_020296f8(0, 0, 0, 0, 0);
    func_0202983c(0, 0, 0, 0, 0, 0);
    func_0202988c(0, 0, 0, 0);
    func_020296d0();
    _Z20SetIRQInterruptStatei(temp_r5);
}
