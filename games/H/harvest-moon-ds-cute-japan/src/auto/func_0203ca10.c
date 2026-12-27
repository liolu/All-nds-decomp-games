/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202ebe4();                            /* extern */
M2C_UNK func_02138214(); /* extern */
extern M2C_UNK data_022eb328;

void func_0203ca10(void *arg0) {
    func_0202ebe4();
    func_02138214(&data_022eb328, 0, 0, (M2C_FIELD(arg0, s32 *, 0xBD94) * 0x1C) + (s32) (arg0 + 0x2B60) + 4, 1);
    func_02138214(&data_022eb328, 0, 0, arg0 + 0xBDA8, 0);
    func_02138214(&data_022eb328, 0, 0, arg0 + 0xBDD8, 0);
    func_02138214(&data_022eb328, 0, 0, arg0 + 0xBE08, 0);
    func_02138214(&data_022eb328, 0, 0, arg0 + 0xBE38, 0);
}
