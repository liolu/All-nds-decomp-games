/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                      /* extern */
M2C_UNK func_02043a08();                      /* extern */
M2C_UNK func_02048838();           /* extern */
extern M2C_UNK data_0215cdf8;
extern M2C_UNK data_021e0ef4;

void *func_02040d7c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215cdf8;
    if (M2C_FIELD(arg0, u8 *, 0x196) != 0) {
        func_02048838(&data_021e0ef4, arg0);
    }
    func_02043a08(arg0);
    func_02001870(arg0);
    return arg0;
}
