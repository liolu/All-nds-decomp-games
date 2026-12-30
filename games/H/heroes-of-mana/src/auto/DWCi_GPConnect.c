/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

char *strcpy(char *, const char *);
void gpConnectPreAuthenticatedA(u32, char *, char *, s32, s32, s32, s32);
u32 DWCi_HandleGPError_Login(void);
u64 OS_GetTick(void);

void DWCi_GPConnect(char *a, char *b, s32 c, s32 d) {
    LoginContext *s;
    strcpy((char *) stpLoginCnt + 0x48, a);
    strcpy((char *) stpLoginCnt + 0x148, b);
    s            = stpLoginCnt;
    s->startTick = OS_GetTick();
    s->unk_30    = 1;
    gpConnectPreAuthenticatedA(((u32) stpLoginCnt->connection), (char *) stpLoginCnt + 0x48, (char *) stpLoginCnt + 0x148, 1,
                               0, c, 0);
    if (DWCi_HandleGPError_Login() == 0) {
        stpLoginCnt->state = d;
    }
}
