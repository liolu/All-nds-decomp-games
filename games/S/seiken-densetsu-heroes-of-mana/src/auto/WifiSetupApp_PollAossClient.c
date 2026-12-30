/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 AOSSi_Init(void *);
extern s8 sAossSucceeded;
extern AossClientParam *sAossClient;

s32 WifiSetupApp_PollAossClient(void) {
    u8 errorCode;

    if (AOSSi_Init(((u8 *) sAossClient)) == 0) {
        sAossSucceeded = 1;
        return 1;
    }
    errorCode = sAossClient->status;
    if ((errorCode == 1) || ((u32) (u8) (errorCode + 0xFD) <= 2U)) {
        return 0;
    }
    return 2;
}
