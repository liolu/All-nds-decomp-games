#include "m2c.h"

s32 func_02006810();                       /* extern */
M2C_UNK func_0208dd10(); /* extern */
extern M2C_UNK data_020fde48;

void func_0208efec(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x8AC) == 0) {
        return;
    }
    if (func_02006810(&data_020fde48) == 2) {
        func_0208dd10(arg0 + 0x64, 1, 0, 0);
        return;
    }
    func_0208dd10(arg0 + 0x64, 0, 0, arg1);
}
