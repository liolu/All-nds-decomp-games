#include "m2c.h"

M2C_UNK **func_01ffa42c();        /* extern */
extern M2C_UNK data_021028c4;
extern M2C_UNK data_021028d0;

void func_0208f730(M2C_UNK arg0) {
    M2C_UNK **temp_r0;

    temp_r0 = func_01ffa42c(&data_021028d0, arg0);
    if (temp_r0 != NULL) {
        *temp_r0 = &data_021028c4;
    }
}
