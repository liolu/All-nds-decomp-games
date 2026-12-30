/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_Http_Destroy(void *);                /* extern */
extern M2C_UNK data_ov123_020dc650;
extern void *data_ov123_020e16f8;

void DWCi_Svl_Cleanup(void) {
    if (data_ov123_020e16f8 == NULL) {
        return;
    }
    DWCi_Http_Destroy(data_ov123_020e16f8 + 8);
    M2C_FIELD(data_ov123_020e16f8, M2C_UNK(**)(M2C_UNK *, void *, M2C_UNK), 4)(&data_ov123_020dc650, data_ov123_020e16f8, 0);
    data_ov123_020e16f8 = NULL;
}
