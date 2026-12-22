/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205df08(); /* extern */
extern M2C_UNK data_02102db8;

void func_0206ab04(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x18) != 2) {
        return;
    }
    func_0205df08(&data_02102db8, 0xF, 0, 0, 0, 0);
    func_0205df08(&data_02102db8, 0x1C, 1, 0x1A, 0x4E, 0);
}
