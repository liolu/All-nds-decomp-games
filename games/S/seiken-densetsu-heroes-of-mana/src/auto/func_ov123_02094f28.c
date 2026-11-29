/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02010f74(void *, M2C_UNK, s32);          /* extern */
M2C_UNK func_ov123_02095314(M2C_UNK, s32);          /* extern */
extern M2C_UNK data_ov123_020d7f00;
extern void *data_ov123_020dcbf0;

s32 func_ov123_02094f28(void *(*arg0)(M2C_UNK *, s32), s32 arg1) {
    void *temp_r0;

    if (data_ov123_020dcbf0 != NULL) {
        func_ov123_02095314(9, 0xFFFFA1DC);
        return 0;
    }
    temp_r0             = arg0(&data_ov123_020d7f00, 0x1C1C);
    data_ov123_020dcbf0 = temp_r0;
    if (temp_r0 == NULL) {
        func_ov123_02095314(9, 0xFFFFA1DC);
        return 0;
    }
    func_02010f74(temp_r0, 0, 0x1C1C);
    M2C_FIELD(data_ov123_020dcbf0, void *(**) (M2C_UNK *, s32), 0) = arg0;
    M2C_FIELD(data_ov123_020dcbf0, s32 *, 4)                       = arg1;
    return 1;
}
