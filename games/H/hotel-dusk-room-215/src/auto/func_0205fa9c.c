#include "m2c.h"

M2C_UNK func_0208374c();           /* extern */
extern M2C_UNK data_020fe578;

void func_0205fa9c(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0xC) != 3) {
        return;
    }
    func_0208374c(&data_020fe578, arg0 + 0x18);
    M2C_FIELD(arg0, s16 *, 0xC) = 4;
}
