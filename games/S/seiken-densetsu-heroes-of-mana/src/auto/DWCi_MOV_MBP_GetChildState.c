/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
void MI_CpuCopy8(void *, void *, u32);
extern void *sMbpState;

s32 DWCi_MOV_MBP_GetChildState(s32 childAid) {
    u16 buf[7];
    u16 mask;
    s32 r5;
    u16 *p;

    r5   = OS_DisableInterrupts();
    p    = (u16 *) sMbpState;
    mask = (u16) (1 << childAid);
    if ((p[1] & mask) == 0) {
        OS_RestoreInterrupts(r5);
        return 0;
    }
    MI_CpuCopy8(p, buf, 0xE);
    OS_RestoreInterrupts(r5);
    if ((buf[2] & mask) != 0) {
        return 2;
    }
    if ((buf[3] & mask) != 0) {
        return 3;
    }
    if ((buf[4] & mask) != 0) {
        return 4;
    }
    if ((buf[5] & mask) != 0) {
        return 5;
    }
    if ((buf[6] & mask) != 0) {
        return 6;
    }
    return 1;
}
