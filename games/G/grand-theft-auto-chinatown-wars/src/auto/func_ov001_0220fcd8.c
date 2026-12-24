/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_022043f8();  /* extern */
extern M2C_UNK data_ov001_0221a61c;
extern M2C_UNK data_ov001_0221a634;
extern M2C_UNK data_ov001_0221a64c;
extern M2C_UNK func_02134648;
extern M2C_UNK func_021348d4;
extern M2C_UNK func_02134a3c;

void func_ov001_0220fcd8(void) {
    func_ov001_022043f8(&data_ov001_0221a61c, &func_02134a3c);
    func_ov001_022043f8(&data_ov001_0221a634, &func_02134648);
    func_ov001_022043f8(&data_ov001_0221a64c, &func_021348d4);
    M2C_FIELD((void *) 0x04001008, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0) & ~3) | 3);
    M2C_FIELD((void *) 0x04001008, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 2) & ~3) | 3);
    M2C_FIELD((void *) 0x04000008, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 0) & ~3) | 3);
    M2C_FIELD((void *) 0x04000008, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 2) & ~3) | 3);
    M2C_FIELD((void *) 0x04000008, u16 *, 4) = (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 4) & ~3) | 3);
}
