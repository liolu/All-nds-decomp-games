/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 SOC_Listen();                          /* extern */
M2C_UNK CheckRcode(s32, M2C_UNK);          /* extern */

void listen(void) {
    CheckRcode(SOC_Listen(), -1);
}
