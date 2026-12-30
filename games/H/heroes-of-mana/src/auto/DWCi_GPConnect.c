/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u32 p;
    u32 f4;
    u8 pad[0x28];
    u32 f30;
    u64 f34;
} S;
char *strcpy(char *, const char *);
void gpConnectPreAuthenticatedA(u32, char *, char *, s32, s32, s32, s32);
u32 DWCi_HandleGPError_Login(void);
extern S *data_ov123_020e18d4;
u64 OS_GetTick(void);

void DWCi_GPConnect(char *a, char *b, s32 c, s32 d) {
    S *s;
    strcpy((char *) data_ov123_020e18d4 + 0x48, a);
    strcpy((char *) data_ov123_020e18d4 + 0x148, b);
    s      = data_ov123_020e18d4;
    s->f34 = OS_GetTick();
    s->f30 = 1;
    gpConnectPreAuthenticatedA(data_ov123_020e18d4->p, (char *) data_ov123_020e18d4 + 0x48,
                               (char *) data_ov123_020e18d4 + 0x148, 1, 0, c, 0);
    if (DWCi_HandleGPError_Login() == 0) {
        data_ov123_020e18d4->f4 = d;
    }
}
