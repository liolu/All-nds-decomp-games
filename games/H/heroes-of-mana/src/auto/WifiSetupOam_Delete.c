/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_QUElPushBack(s32, void *);
s32 DWCi_LSTlErase(void *);
extern s32 sOamManager;

void WifiSetupOam_Delete(void *block) {
    s32 *attr;
    s32 i;
    s32 screen;

    screen = 0;
    i      = 0;
    attr   = M2C_FIELD(block, s32 **, 8);
    if ((s32) M2C_FIELD(block, u8 *, 0xC) > 0) {
        do {
            *attr = (*attr & 0xC1FFFCFF) | 0x200;
            i += 1;
            attr += 2;
        } while (i < (s32) M2C_FIELD(block, u8 *, 0xC));
    }
    DWCi_LSTlErase(block);
    if ((u32) block >= (sOamManager + 0x228)) {
        screen = 1;
    }
    DWCi_QUElPushBack(M2C_FIELD(((screen * 0x228) + sOamManager), s32 *, 0x224), block);
}
