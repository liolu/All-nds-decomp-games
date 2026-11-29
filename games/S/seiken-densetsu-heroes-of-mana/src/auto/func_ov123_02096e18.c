/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_02077ed4(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov123_02077f3c(void *);                /* extern */
M2C_UNK func_ov123_02077f88(void *);                /* extern */
M2C_UNK func_ov123_02082ea0();                      /* extern */
M2C_UNK func_ov123_02084728();                      /* extern */
M2C_UNK func_ov123_02087d90();                      /* extern */
M2C_UNK func_ov123_020892a4();                      /* extern */
M2C_UNK func_ov123_0208ac8c();                      /* extern */
M2C_UNK func_ov123_02097a60();                      /* extern */
M2C_UNK func_ov123_020989a8();                      /* extern */
M2C_UNK func_ov123_0209e4c8();                      /* extern */
M2C_UNK func_ov123_020a0650();                      /* extern */
extern void *data_ov123_020dcc20;

void func_ov123_02096e18(void) {
    if (data_ov123_020dcc20 == NULL) {
        return;
    }
    if (M2C_FIELD(data_ov123_020dcc20, s32 *, 0x364) != 0) {
        func_ov123_020892a4();
        M2C_FIELD(data_ov123_020dcc20, s32 *, 0x364) = 0;
    }
    M2C_FIELD(data_ov123_020dcc20, s8 *, 0x36C) = 0;
    if (M2C_FIELD(data_ov123_020dcc20, s32 *, 0x438) != 0) {
        func_ov123_0208ac8c();
        M2C_FIELD(data_ov123_020dcc20, s32 *, 0x438) = 0;
    }
    func_ov123_02087d90();
    func_ov123_02082ea0();
    if (M2C_FIELD(data_ov123_020dcc20, s32 *, 0x1C) != 0) {
        func_ov123_02077ed4(data_ov123_020dcc20 + 0x1C, 0, 0, 0);
        func_ov123_02077ed4(data_ov123_020dcc20 + 0x1C, 3, 0, 0);
        func_ov123_02077ed4(data_ov123_020dcc20 + 0x1C, 1, 0, 0);
        func_ov123_02077ed4(data_ov123_020dcc20 + 0x1C, 2, 0, 0);
        func_ov123_02077f3c(data_ov123_020dcc20 + 0x1C);
        func_ov123_02077f88(data_ov123_020dcc20 + 0x1C);
        M2C_FIELD(data_ov123_020dcc20, s32 *, 0x1C) = 0;
    }
    func_ov123_02097a60();
    func_ov123_020989a8();
    func_ov123_0209e4c8();
    func_ov123_020a0650();
    if (M2C_FIELD(data_ov123_020dcc20, s32 *, 0) != 0) {
        func_ov123_02084728();
        M2C_FIELD(data_ov123_020dcc20, s32 *, 0) = 0;
    }
    data_ov123_020dcc20 = NULL;
}
