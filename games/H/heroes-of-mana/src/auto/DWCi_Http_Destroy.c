/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void DWCi_Http_FreeEntries(void *, void *, s32);
extern void DWCi_Http_FreeBuffer(void *, void *);
extern void MI_CpuFill8(void *, u8, u32);
extern u8 data_ov123_020dc328;
extern u8 data_ov123_020dc340;

void DWCi_Http_Destroy(u8 *http) {
    void (*fn)(void *, s32, s32) = *(void (**)(void *, s32, s32))(http + 0x1014);
    if (http == 0) {
        return;
    }
    DWCi_Http_FreeEntries(http, http + 0x1a38, 0x20);
    DWCi_Http_FreeBuffer(http, http + 0x1a08);
    DWCi_Http_FreeBuffer(http, http + 0x19f8);
    if (*(s32 *) (http + 0x19cc) != 0) {
        fn(&data_ov123_020dc328, *(s32 *) (http + 0x19cc), 0);
        *(s32 *) (http + 0x19cc) = 0;
    }
    if (*(s32 *) (http + 0x19d0) != 0) {
        fn(&data_ov123_020dc340, *(s32 *) (http + 0x19d0), 0);
        *(s32 *) (http + 0x19d0) = 0;
    }
    MI_CpuFill8(http, 0, 0x1c14);
}
