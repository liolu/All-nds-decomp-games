#include "m2c.h"

M2C_UNK func_02031a80(void *);                      /* extern */
M2C_UNK func_ov123_020cac20(void *);                /* extern */
M2C_UNK func_ov123_020caf38(void *);                /* extern */
M2C_UNK func_ov123_020cb964(void *);                /* extern */
M2C_UNK func_ov123_020cbf64(void *);                /* extern */
M2C_UNK func_ov123_020cca74(void *);                /* extern */
M2C_UNK func_ov123_020cd260(void *);                /* extern */
M2C_UNK func_ov123_020cd33c(void *);                /* extern */
M2C_UNK func_ov123_020cd47c(void *);                /* extern */
extern M2C_UNK data_ov123_020da644;

void *func_ov123_020ce654(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov123_020da644;
    temp_r0                        = M2C_FIELD(arg0, void ***, 0x34BC);
    if (temp_r0 != NULL) {
        (*(void (**)(void *))(*(u8 **) temp_r0 + 4))(temp_r0);
    }
    func_ov123_020cca74((u8 *) arg0 + 0x2F28);
    func_ov123_020cbf64((u8 *) arg0 + 0x2F0C);
    func_ov123_020cb964((u8 *) arg0 + 0x13B4);
    func_ov123_020caf38((u8 *) arg0 + 0xF90);
    func_ov123_020cac20((u8 *) arg0 + 0xEFC);
    func_ov123_020cd47c((u8 *) arg0 + 0xED4);
    func_ov123_020cd33c((u8 *) arg0 + 0x18);
    func_ov123_020cd260((u8 *) arg0 + 4);
    func_02031a80(arg0);
    return arg0;
}
