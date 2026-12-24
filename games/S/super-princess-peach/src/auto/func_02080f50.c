/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020931ec();                            /* extern */
extern M2C_UNK data_02159860;
extern M2C_UNK data_0215987c;
extern u8 data_0215c508;

void *func_02080f50(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215987c;
    if (data_0215c508 == 0) {
        func_020931ec();
    }
    data_0215c508                  = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02159860;
    M2C_FIELD(arg0, s16 *, 0x20)   = 0;
    return arg0;
}
