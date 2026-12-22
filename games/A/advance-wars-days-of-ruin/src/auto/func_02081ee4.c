#include "m2c.h"

M2C_UNK func_01ffa3dc();          /* extern */
s32 func_02081dd8();                                /* extern */
extern M2C_UNK data_02101eac;

void func_02081ee4(void) {
    if (func_02081dd8() == 0) {
        return;
    }
    func_01ffa3dc(&data_02101eac, 3);
}
