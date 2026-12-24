#include "m2c.h"

M2C_UNK func_02006244();             /* extern */
M2C_UNK func_020062a8();             /* extern */
M2C_UNK func_0208595c();                   /* extern */
M2C_UNK func_020bd8c8();                            /* extern */
M2C_UNK func_020bd9c0();                            /* extern */
M2C_UNK func_020bd9e8();                            /* extern */
M2C_UNK func_020bd9fc();                            /* extern */
M2C_UNK func_020bda10();                            /* extern */
M2C_UNK func_020bda24();                            /* extern */
M2C_UNK func_020bda38();                            /* extern */
M2C_UNK func_020bda5c();                            /* extern */
M2C_UNK func_020bda70();                            /* extern */
M2C_UNK func_020bdc70();                         /* extern */
M2C_UNK func_020c30dc();                            /* extern */
M2C_UNK func_020c38ec();   /* extern */
extern M2C_UNK data_020fe578;

void func_02007944(void *arg0) {
    func_020bd8c8();
    func_020bda24();
    func_020bda10();
    func_020bda70();
    func_020bda38();
    func_020bda5c();
    func_020bd9fc();
    func_020bd9c0();
    func_020bd9e8();
    func_020bdc70(0x1FF);
    func_020c38ec(0, 0x06800000, 0xA4000);
    func_020bd8c8();
    func_02006244(arg0, 2);
    func_020062a8(arg0, 0);
    func_020bdc70(0);
    func_020c30dc();
    M2C_FIELD((void *) 0x04000000, s32 *, 0)      = (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0x1F00) | 0x1F00);
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) = (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & ~0x1F00) | 0x1E00);
    M2C_FIELD(arg0, s32 *, 0x3C)                  = -1;
    func_0208595c(&data_020fe578);
}
