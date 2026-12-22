/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02039f90();         /* extern */
M2C_UNK func_02066d8c();                   /* extern */
extern M2C_UNK data_02114740;
extern M2C_UNK data_02169880;

void func_02039978(void *arg0) {
    func_02066d8c(&data_02169880);
    M2C_FIELD(&data_02114740, s32 *, 0x44) = (s32) ((M2C_FIELD(&data_02114740, s32 *, 0x44) & ~0x1F00) | 0x1000);
    M2C_FIELD(&data_02114740, s32 *, 0x98) = (s32) ((M2C_FIELD(&data_02114740, s32 *, 0x98) & ~0x1F00) | 0x1000);
    func_02039f90(arg0, 0xD8, M2C_FIELD(arg0, s8 *, 0x14D));
}
