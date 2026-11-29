/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020c21e8();                      /* extern */
s32 func_ov123_020c2c54();                          /* extern */
M2C_UNK func_ov123_020c3354();                      /* extern */
extern M2C_UNK data_ov123_020d9e98;
extern M2C_UNK (*data_ov123_020dfbc4)(M2C_UNK, M2C_UNK *);

void func_ov123_020c2c88(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov123_020c3354();
        func_ov123_020c21e8();
        return;
    }
    if (func_ov123_020c2c54() != 0) {
        return;
    }
    if (data_ov123_020dfbc4 != NULL) {
        data_ov123_020dfbc4(0x08000000, &data_ov123_020d9e98);
    }
    func_ov123_020c21e8();
}
