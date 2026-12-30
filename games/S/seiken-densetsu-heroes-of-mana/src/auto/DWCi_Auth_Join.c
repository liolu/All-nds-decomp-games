/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 OS_JoinThread(void *);

void DWCi_Auth_Join(void) {
    if (sAuthWork->unk_1384 == 0) {
        return;
    }
    OS_JoinThread(((u8 *) sAuthWork) + 0x1318);
}
