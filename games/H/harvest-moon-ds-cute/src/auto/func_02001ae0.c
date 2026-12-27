#include "m2c.h"

M2C_UNK func_020b0a6c();                            /* extern */
extern M2C_UNK data_02169800;

M2C_UNK **func_02001ae0(M2C_UNK **arg0) {
    *arg0 = &data_02169800;
    func_020b0a6c();
    return arg0;
}
