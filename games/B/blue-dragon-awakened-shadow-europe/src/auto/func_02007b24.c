#include "m2c.h"

s32 func_02007cbc();                         /* extern */
s32 func_02007da0();                         /* extern */
M2C_UNK func_02007e48();                /* extern */
M2C_UNK func_02007e5c();                /* extern */
extern s32 data_02101bdc;

void func_02007b24(void) {
    if (data_02101bdc != 0) {
        return;
    }
    data_02101bdc = 1;
    func_02007e48(0, func_02007cbc(0));
    func_02007e5c(0, func_02007da0(0));
    func_02007e5c(2, 0);
    func_02007e48(2, 0);
    func_02007e48(3, func_02007cbc(3));
    func_02007e5c(3, func_02007da0(3));
    func_02007e48(4, func_02007cbc(4));
    func_02007e5c(4, func_02007da0(4));
    func_02007e48(5, func_02007cbc(5));
    func_02007e5c(5, func_02007da0(5));
    func_02007e48(6, func_02007cbc(6));
    func_02007e5c(6, func_02007da0(6));
}
