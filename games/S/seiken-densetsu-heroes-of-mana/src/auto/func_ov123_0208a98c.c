/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_02076650(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern s32 data_ov123_020dcb2c;
extern M2C_UNK func_ov123_0208a9f0;
extern M2C_UNK func_ov123_0208aa00;
extern M2C_UNK func_ov123_0208aa14;

s32 func_ov123_0208a98c(void) {
    if (data_ov123_020dcb2c == 0) {
        data_ov123_020dcb2c =
            func_ov123_02076650(8, 0x64, 2, &func_ov123_0208aa14, &func_ov123_0208aa00, &func_ov123_0208a9f0);
    }
    return data_ov123_020dcb2c;
}
