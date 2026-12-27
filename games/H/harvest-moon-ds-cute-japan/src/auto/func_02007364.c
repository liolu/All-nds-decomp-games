/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02016808();                            /* extern */
M2C_UNK func_02138214(); /* extern */
extern M2C_UNK data_022eb328;

void func_02007364(void *arg0) {
    func_02016808();
    if (M2C_FIELD(arg0, u8 *, 0x23C8) == 0) {
        return;
    }
    func_02138214(&data_022eb328, 0, 0, arg0 + 0x2A1C, 0);
}
