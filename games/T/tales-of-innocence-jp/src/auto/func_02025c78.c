/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025ba4();                         /* extern */
M2C_UNK func_02025bf4();                            /* extern */
s32 func_0204b178();       /* extern */
extern M2C_UNK data_02102f60;
extern M2C_UNK data_02102fc0;
extern M2C_UNK data_02103000;
extern M2C_UNK func_02025cbc;

s32 func_02025c78(void) {
    func_02025ba4(3);
    if (func_0204b178(&func_02025cbc,
                      M2C_FIELD(&data_02102f60, s32(**)(M2C_UNK *, M2C_UNK *), 0x10)(&data_02102fc0, &data_02103000),
                      &data_02102fc0) != 2) {
        func_02025bf4();
        func_02025ba4(9);
        return 0;
    }
    return 1;
}
