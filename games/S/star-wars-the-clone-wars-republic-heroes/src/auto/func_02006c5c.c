/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006a70();                            /* extern */
extern M2C_UNK data_020a219c;
extern M2C_UNK data_020a21d0;
extern M2C_UNK data_020a2210;
extern M2C_UNK data_020a221c;
extern M2C_UNK data_020ac8cc;
extern M2C_UNK data_020ac8f8;
extern s8 data_020acc88;

void *func_02006c5c(void *arg0) {
    func_02006a70();
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020ac8cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020ac8f8;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a219c;
    M2C_FIELD(arg0, M2C_UNK **, 4)    = &data_020a21d0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020a2210;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020a221c;
    data_020acc88                     = 0;
    return arg0;
}
