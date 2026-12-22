#include "m2c.h"

s32 func_0202284c();                         /* extern */
extern M2C_UNK data_0209580c;

void func_0201ab04(void) {
    M2C_FIELD(&data_0209580c, s32 *, 0xC) = func_0202284c(0x8000);
}
