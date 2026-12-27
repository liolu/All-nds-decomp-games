#include "m2c.h"

M2C_UNK func_020b0a6c();                            /* extern */
M2C_UNK func_020b1dec(M2C_UNK **);                  /* extern */
extern M2C_UNK data_02169800;

M2C_UNK **func_020116b0(M2C_UNK **arg0) {
    *arg0 = &data_02169800;
    func_020b0a6c();
    func_020b1dec(arg0);
    return arg0;
}
