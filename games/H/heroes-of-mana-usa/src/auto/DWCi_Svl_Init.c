/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 MI_CpuFill8(void *, s32, s32);
s32 DWCi_SetError(s32, s32);
extern M2C_UNK kDwcAllocIntwork;
extern SvlWork *sSvlWork;

s32 DWCi_Svl_Init(void *(*allocFunc)(s32 *, s32), s32 freeFunc) {
    void *work;

    if (((u8 *) sSvlWork) != NULL) {
        DWCi_SetError(9, 0xFFFFA1DC);
        return 0;
    }
    work     = allocFunc(&kDwcAllocIntwork, 0x1C20);
    sSvlWork = work;
    if (work == NULL) {
        DWCi_SetError(9, 0xFFFFA1DC);
        return 0;
    }
    MI_CpuFill8(work, 0, 0x1C20);
    M2C_FIELD(sSvlWork, void *(**) (s32 *, s32), 0) = allocFunc;
    sSvlWork->unk_4                                 = freeFunc;
    return 1;
}
