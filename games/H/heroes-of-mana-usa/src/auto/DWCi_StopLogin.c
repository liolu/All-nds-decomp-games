/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x14];
    void (*fn)(s32, s32, s32);
    s32 data;
} Obj14;

void DWCi_SetError(s32, s32);
void DWCi_CloseLogin(void);
extern Obj14 *data_ov123_020e18b4;

void DWCi_StopLogin(s32 a, s32 b) {
    if (data_ov123_020e18b4 == NULL) {
        return;
    }
    if (a == 0) {
        return;
    }
    DWCi_SetError(a, b);
    if (data_ov123_020e18b4->fn != NULL) {
        data_ov123_020e18b4->fn(a, 0, data_ov123_020e18b4->data);
    }
    DWCi_CloseLogin();
}
