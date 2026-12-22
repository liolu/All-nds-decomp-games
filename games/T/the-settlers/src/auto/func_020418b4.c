#include "m2c.h"

s32 func_0201ccbc();                       /* extern */
extern M2C_UNK data_0208cb50;
extern M2C_UNK data_0208cb64;
extern M2C_UNK data_0208cb74;

void func_020418b4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC0) = func_0201ccbc(&data_0208cb50);
    M2C_FIELD(arg0, s32 *, 0xC4) = func_0201ccbc(&data_0208cb64);
    M2C_FIELD(arg0, s32 *, 0xC8) = func_0201ccbc(&data_0208cb74);
}
