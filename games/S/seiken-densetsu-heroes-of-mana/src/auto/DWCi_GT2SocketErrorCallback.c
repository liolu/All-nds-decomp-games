/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gsSocketGetLastError();                          /* extern */
M2C_UNK gt2GetSocketSOCKET();                      /* extern */
M2C_UNK DWCi_SetError(M2C_UNK, s32);          /* extern */
extern s32 *data_ov123_020dcc20;
extern s32 data_ov123_020dcc24;

void DWCi_GT2SocketErrorCallback(void) {
    gt2GetSocketSOCKET();
    data_ov123_020dcc24 = gsSocketGetLastError();
    DWCi_SetError(9, 0xFFFE8515);
    *data_ov123_020dcc20 = 0;
}
