#include "m2c.h"

M2C_UNK func_0207e31c();                    /* extern */
extern void *data_020ec38c;

void func_02088f5c(void *arg0) {
    func_0207e31c(M2C_FIELD(data_020ec38c, s32 *, 0x14), (s32) M2C_FIELD(arg0, u16 *, 0x26) >> 0xC);
    func_0207e31c(M2C_FIELD(data_020ec38c, s32 *, 0x10), M2C_FIELD(arg0, u16 *, 0x26) & ~0xFC00);
}
