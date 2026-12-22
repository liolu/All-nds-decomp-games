/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02003d90();          /* extern */
M2C_UNK func_02003f5c();                     /* extern */
M2C_UNK func_02005c3c();                     /* extern */
extern M2C_UNK data_020fe844;
extern M2C_UNK func_02005ce0;

void func_02005c60(void) {
    if (M2C_FIELD(&data_020fe844, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020fe844, u16 *, 0) = 1U;
    func_02005c3c(0);
    M2C_FIELD(&data_020fe844, s32 *, 8)       = 0;
    M2C_FIELD(&data_020fe844, s32 *, 0xC)     = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    func_02003d90(8, &func_02005ce0);
    func_02003f5c(8);
    M2C_FIELD(&data_020fe844, s32 *, 4) = 0;
}
