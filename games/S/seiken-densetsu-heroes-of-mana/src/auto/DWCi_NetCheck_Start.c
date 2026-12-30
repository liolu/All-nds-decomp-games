/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    void *(*alloc)(void *, s32);
    s32 b;
    s32 c;
} A;
typedef struct {
    u8 pad[0x1004];
    s32 key;
    u8 pad2[0x100];
    A a;
} G;
extern u8 kDwcAllocDWCnetcheck;
extern u8 kDwcAllocDWChttp;
extern G *sNetCheckWork;
extern s32 sNetCheckDone;
extern void *sNetCheckHttp;
void MI_CpuFill8(void *, s32, s32);
void OS_InitMutex(void *);
void DWCi_NetCheck_StartThread(void);
s32 DWCi_NetCheck_Start(A *a) {
    void *(*f)(void *, s32);
    f = a->alloc;
    if (sNetCheckWork != 0) {
        return 4;
    }
    sNetCheckWork = f(&kDwcAllocDWCnetcheck, 0x11f4);
    if (sNetCheckWork == 0) {
        return 4;
    }
    MI_CpuFill8(sNetCheckWork, 0, 0x11f4);
    sNetCheckWork->key = 0xfffe7961;
    sNetCheckWork->a   = *a;
    if (sNetCheckHttp != 0) {
        return 4;
    }
    sNetCheckHttp = f(&kDwcAllocDWChttp, 0x1c10);
    if (sNetCheckHttp == 0) {
        return 4;
    }
    sNetCheckDone = 0;
    OS_InitMutex((u8 *) sNetCheckWork + 0x11dc);
    DWCi_NetCheck_StartThread();
    return 0;
}
