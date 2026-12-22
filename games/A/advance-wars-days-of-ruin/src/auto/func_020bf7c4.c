#include "m2c.h"

s32 func_020be324();              /* extern */
M2C_UNK func_020be5d0();                            /* extern */
M2C_UNK func_020beabc();                   /* extern */
M2C_UNK func_020bfa08();                            /* extern */
M2C_UNK func_020bfa48();                            /* extern */
extern M2C_UNK data_0215d890;
extern M2C_UNK data_0215deec;

void func_020bf7c4(void) {
    if (func_020be324(4, &data_0215deec) == 0) {
        return;
    }
    func_020beabc(&data_0215deec);
    if (M2C_FIELD(&data_0215d890, s32 *, 0x128) != 0x20070810) {
        func_020be5d0();
    }
    func_020bfa08();
    func_020bfa48();
}
