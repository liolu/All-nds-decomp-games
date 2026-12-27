#include "m2c.h"

M2C_UNK func_ov006_02172ee4();  /* extern */
extern M2C_UNK data_ov006_02191b7c;
extern M2C_UNK data_ov006_02191b94;
extern M2C_UNK data_ov006_02191bac;
extern M2C_UNK func_020188e8;
extern M2C_UNK func_02018d20;
extern M2C_UNK func_02019020;

void func_ov006_02181a6c(void) {
    func_ov006_02172ee4(&data_ov006_02191b7c, &func_02019020);
    func_ov006_02172ee4(&data_ov006_02191b94, &func_020188e8);
    func_ov006_02172ee4(&data_ov006_02191bac, &func_02018d20);
    M2C_FIELD((void *) 0x04001008, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0) & ~3) | 3);
    M2C_FIELD((void *) 0x04001008, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 2) & ~3) | 3);
    *(u16 *) 0x04000008                      = (*(u16 *) 0x04000008 & ~3) | 3;
    M2C_FIELD((void *) 0x0400000A, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x0400000A, u16 *, 0) & ~3) | 3);
    M2C_FIELD((void *) 0x0400000A, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x0400000A, u16 *, 2) & ~3) | 3);
}
