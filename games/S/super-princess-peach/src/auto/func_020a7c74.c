/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200cbb4(void *);                      /* extern */
M2C_UNK func_0209b8c0();                            /* extern */
extern M2C_UNK data_0215a47c;
extern M2C_UNK data_0215a4b0;

void *func_020a7c74(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0215a47c;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_0215a4b0;
    func_0209b8c0(arg0);
    func_0200cbb4(arg0);
    return arg0;
}
