/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 SOC_Send();                          /* extern */
M2C_UNK CheckRcode(s32, M2C_UNK);          /* extern */

void gsSocketSend(void) {
    CheckRcode(SOC_Send(), -1);
}
