#include "m2c.h"

M2C_UNK func_ov006_02172ee4();  /* extern */
extern M2C_UNK data_ov006_021919ac;
extern M2C_UNK data_ov006_021919c0;
extern M2C_UNK data_ov006_021919d8;
extern M2C_UNK data_ov006_021919f0;
extern M2C_UNK func_020188e8;
extern M2C_UNK func_02018994;
extern M2C_UNK func_02018d20;
extern M2C_UNK func_02019020;

void func_ov006_0217d27c(void) {
    func_ov006_02172ee4(&data_ov006_021919ac, &func_02018994);
    func_ov006_02172ee4(&data_ov006_021919c0, &func_02019020);
    func_ov006_02172ee4(&data_ov006_021919d8, &func_020188e8);
    func_ov006_02172ee4(&data_ov006_021919f0, &func_02018d20);
    M2C_FIELD((void *) 0x04001008, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0) & ~3) | 3);
    M2C_FIELD((void *) 0x04001008, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 2) & ~3) | 3);
    *(u16 *) 0x04000008                      = (*(u16 *) 0x04000008 & ~3) | 2;
    M2C_FIELD((void *) 0x0400000A, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x0400000A, u16 *, 0) & ~3) | 3);
    M2C_FIELD((void *) 0x0400000A, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x0400000A, u16 *, 2) & ~3) | 3);
}
