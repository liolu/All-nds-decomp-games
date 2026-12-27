/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202ebe4();                            /* extern */
M2C_UNK func_02138214(); /* extern */
extern M2C_UNK data_022eb328;

void func_02032a58(void *arg0) {
    func_0202ebe4();
    if (M2C_FIELD(arg0, u8 *, 0xBE98) != 0) {
        return;
    }
    func_02138214(&data_022eb328, 0, 0, arg0 + 0xBDAC, 0);
    func_02138214(&data_022eb328, 0, 0, arg0 + 0xBDDC, 0);
    func_02138214(&data_022eb328, 0, 0, arg0 + 0xBE0C, 0);
    func_02138214(&data_022eb328, 0, 0, arg0 + 0xBE3C, 0);
    func_02138214(&data_022eb328, 0, 0, arg0 + 0xBE6C, 0);
}
