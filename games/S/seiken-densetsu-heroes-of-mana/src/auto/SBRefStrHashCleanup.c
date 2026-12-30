/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 TableCount();                          /* extern */
M2C_UNK TableFree(s32);                   /* extern */
extern s32 data_ov123_020dcb2c;

void SBRefStrHashCleanup(void) {
    if (data_ov123_020dcb2c == 0) {
        return;
    }
    if (TableCount() != 0) {
        return;
    }
    TableFree(data_ov123_020dcb2c);
    data_ov123_020dcb2c = 0;
}
