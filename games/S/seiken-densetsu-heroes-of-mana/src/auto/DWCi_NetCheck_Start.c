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
extern u8 data_ov123_020d7dd4;
extern u8 data_ov123_020d7de8;
extern G *data_ov123_020dcb70;
extern s32 data_ov123_020dcb78;
extern void *data_ov123_020dcb7c;
void MI_CpuFill8(void *, s32, s32);
void OS_InitMutex(void *);
void DWCi_NetCheck_StartThread(void);
s32 DWCi_NetCheck_Start(A *a) {
    void *(*f)(void *, s32);
    f = a->alloc;
    if (data_ov123_020dcb70 != 0) {
        return 4;
    }
    data_ov123_020dcb70 = f(&data_ov123_020d7dd4, 0x11f4);
    if (data_ov123_020dcb70 == 0) {
        return 4;
    }
    MI_CpuFill8(data_ov123_020dcb70, 0, 0x11f4);
    data_ov123_020dcb70->key = 0xfffe7961;
    data_ov123_020dcb70->a   = *a;
    if (data_ov123_020dcb7c != 0) {
        return 4;
    }
    data_ov123_020dcb7c = f(&data_ov123_020d7de8, 0x1c10);
    if (data_ov123_020dcb7c == 0) {
        return 4;
    }
    data_ov123_020dcb78 = 0;
    OS_InitMutex((u8 *) data_ov123_020dcb70 + 0x11dc);
    DWCi_NetCheck_StartThread();
    return 0;
}
