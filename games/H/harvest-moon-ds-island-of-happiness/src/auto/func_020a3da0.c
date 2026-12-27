#include "m2c.h"

M2C_UNK func_0203c898();                  /* extern */
M2C_UNK func_02097df0();                  /* extern */
M2C_UNK func_020a3dd0();                            /* extern */
extern M2C_UNK data_020da00c;

M2C_UNK **func_020a3da0(M2C_UNK **arg0) {
    *arg0 = &data_020da00c;
    func_020a3dd0();
    func_02097df0(arg0);
    func_0203c898(arg0);
    return arg0;
}
