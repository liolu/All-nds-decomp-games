#include "m2c.h"

M2C_UNK func_0200eb90();                            /* extern */
M2C_UNK func_0200ed28();                            /* extern */
M2C_UNK func_0200ef24();                            /* extern */
M2C_UNK func_0200f0ac();                            /* extern */
M2C_UNK func_0203060c();                  /* extern */
M2C_UNK func_02030638();                  /* extern */
extern M2C_UNK data_ov005_0215b8e8;

M2C_UNK **func_ov005_02158f74(M2C_UNK **arg0) {
    *arg0 = &data_ov005_0215b8e8;
    func_0200ed28();
    func_0200f0ac();
    func_0200eb90();
    func_0200ef24();
    func_0203060c(arg0);
    func_02030638(arg0);
    return arg0;
}
