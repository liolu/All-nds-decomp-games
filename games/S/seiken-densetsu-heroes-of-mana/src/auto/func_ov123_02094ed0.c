/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_02092ab0(void *);                /* extern */
extern M2C_UNK data_ov123_020d7ef0;
extern void *data_ov123_020dcbf0;

void func_ov123_02094ed0(void) {
    if (data_ov123_020dcbf0 == NULL) {
        return;
    }
    func_ov123_02092ab0(data_ov123_020dcbf0 + 8);
    M2C_FIELD(data_ov123_020dcbf0, M2C_UNK(**)(M2C_UNK *, void *, M2C_UNK), 4)(&data_ov123_020d7ef0, data_ov123_020dcbf0, 0);
    data_ov123_020dcbf0 = NULL;
}
