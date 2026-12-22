#include "m2c.h"

M2C_UNK func_020e35cc();                            /* extern */
extern s32 data_0215c428;

void func_020adc20(void) {
    if (data_0215c428 == 0) {
        return;
    }
    func_020e35cc();
    data_0215c428 = 0;
}
