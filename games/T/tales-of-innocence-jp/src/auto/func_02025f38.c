/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025bf4();                            /* extern */
s32 func_02025f78();                                /* extern */
M2C_UNK func_02026cac();                            /* extern */
s32 func_0204b170();                       /* extern */
extern M2C_UNK data_0208f96c;
extern M2C_UNK data_02102f60;
extern M2C_UNK data_02103b20;

s32 func_02025f38(void) {
    if (func_0204b170(&data_02103b20) != 0) {
        func_02025bf4();
        return 0;
    }
    if (func_02025f78() == 0) {
        if (M2C_FIELD(&data_02102f60, M2C_UNK(**)(M2C_UNK *), 0x2C) != NULL) {
            M2C_FIELD(&data_02102f60, M2C_UNK(**)(M2C_UNK *), 0x2C)(&data_0208f96c);
        }
        func_02026cac();
        return 0;
    }
    return 1;
}
