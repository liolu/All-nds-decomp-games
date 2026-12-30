/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(s32);
extern void SOCL_Close(void *);
extern void *sSoclUdpSendSocket;
extern void *sSocketList;
extern s32 sSocketTrashList;

s32 SOCL_CloseAll(void) {
    s32 st;
    void *p;

    for (;;) {
        st = OS_DisableInterrupts();
        p  = sSocketList;
        if (p != NULL) {
            void *a10 = sSoclUdpSendSocket;
            s32 fl;
            do {
                if (p != a10) {
                    fl = *(s16 *) ((u8 *) p + 0x70) & 0x10;
                    if (fl == 0) {
                        break;
                    }
                }
                p = *(void **) ((u8 *) p + 0x7C);
            } while (p != NULL);
        }
        OS_RestoreInterrupts(st);
        if (p == NULL) {
            break;
        }
        SOCL_Close(p);
    }
    p = sSocketList;
    if (p == NULL || (p == sSoclUdpSendSocket && *(void **) ((u8 *) p + 0x7C) == NULL)) {
        if (sSocketTrashList == 0) {
            return 0;
        }
    }
    return -0x1A;
}
