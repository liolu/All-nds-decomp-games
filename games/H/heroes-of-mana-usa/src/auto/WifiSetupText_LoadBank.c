/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"
typedef struct {
    u8 *f0;
    u8 *f4;
    u8 *f8;
} R;
extern TextBankManager *sTextBankManager;
R *WifiSetupPool_Pop(void *);
u8 *WifiSetupFile_Load(s32, s32 *, s32);

R *WifiSetupText_LoadBank(s32 a) {
    s32 tmp;
    R *r = WifiSetupPool_Pop(sTextBankManager->freePool);
    u8 *t;
    r->f8 = WifiSetupFile_Load(a, &tmp, 4);
    t     = r->f8 + 0x20;
    r->f0 = t + 0x10;
    r->f4 = t + *(s32 *) (t + 4) + 8;
    return r;
}
