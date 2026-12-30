/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_WakeupThreadDirect(s32);
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
extern s32 OSi_ThreadInfo;
extern M2C_UNK sSslSessionCache;

void CPSi_SslPeriodical(s32 now) {
    s32 i;
    s32 *session;
    void *soc;
    void *thread;
    s32 e;

    e       = OS_DisableInterrupts();
    session = &sSslSessionCache;
    i       = 0;
    do {
        if ((M2C_FIELD(session, u8 *, 0x5A) != 0) && ((s32) (now - M2C_FIELD(session, s32 *, 0x50)) > 0x3BD)) {
            M2C_FIELD(session, u8 *, 0x5A) = 0U;
        }
        i += 1;
        session = (void *) ((u8 *) (u8 *) session + 0x5C);
    } while (i < 4);
    OS_RestoreInterrupts(e);
    thread = M2C_FIELD(&OSi_ThreadInfo, void **, 8);
    if (thread == NULL) {
        return;
    }
    do {
        soc = M2C_FIELD(thread, void **, 0xA4);
        if ((soc != NULL) && (M2C_FIELD(soc, s32 *, 0) != 0) && (M2C_FIELD(soc, u8 *, 9) != 0) &&
            (M2C_FIELD(soc, u8 *, 8) == 4) && ((u32) M2C_FIELD(M2C_FIELD(soc, void **, 0xC), u8 *, 0x455) < 8U) &&
            ((s32) (now - M2C_FIELD(soc, s32 *, 0x10)) > 0xEF) && (M2C_FIELD(soc, s32 *, 4) == 2)) {
            M2C_FIELD(soc, u8 *, 8)  = 0U;
            M2C_FIELD(soc, s32 *, 4) = 0;
            OS_WakeupThreadDirect(M2C_FIELD(soc, s32 *, 0));
        }
        thread = M2C_FIELD(thread, void **, 0x68);
    } while (thread != NULL);
}
