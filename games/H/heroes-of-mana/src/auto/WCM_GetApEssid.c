/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern s32 OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(s32 e);
extern u8 *WCMi_GetSystemWork(void);

u8 *WCM_GetApEssid(u16 *length) {
    u8 *ret;
    u16 val;
    u8 *w;
    s32 e;

    ret = NULL;
    val = 0;
    w   = WCMi_GetSystemWork();
    e   = OS_DisableInterrupts();
    if (w != NULL && *(s32 *) (w + 0x2260) == 9 && *(u8 *) (w + 0x226B) == 0) {
        ret = w + 0x214C;
        val = *(u16 *) (w + 0x214A);
    }
    OS_RestoreInterrupts(e);
    if (length != NULL) {
        *length = val;
    }
    return ret;
}
