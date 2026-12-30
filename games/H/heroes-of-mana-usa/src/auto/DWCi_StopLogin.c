/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x14];
    void (*fn)(s32, s32, s32);
    s32 data;
} Obj14;

void DWCi_SetError(s32, s32);
void DWCi_CloseLogin(void);
extern Obj14 *stpLoginCnt;

void DWCi_StopLogin(s32 a, s32 b) {
    if (stpLoginCnt == NULL) {
        return;
    }
    if (a == 0) {
        return;
    }
    DWCi_SetError(a, b);
    if (stpLoginCnt->fn != NULL) {
        stpLoginCnt->fn(a, 0, stpLoginCnt->data);
    }
    DWCi_CloseLogin();
}
