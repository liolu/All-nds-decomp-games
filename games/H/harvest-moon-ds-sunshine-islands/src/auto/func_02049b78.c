#include "m2c.h"

M2C_UNK func_02018900();       /* extern */
extern M2C_UNK data_020be404;

M2C_UNK **func_02049b78(M2C_UNK **arg0) {
    *arg0 = &data_020be404;
    func_02018900(0xC0, 0x07000000, 0x400);
    func_02018900(0xC0, 0x07000400, 0x400);
    return arg0;
}
