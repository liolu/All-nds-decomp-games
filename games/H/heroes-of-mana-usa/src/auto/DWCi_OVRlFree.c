/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_QUElPushBack(s32, u32);
s32 DWCi_LSTlErase();
extern s32 sObjVram;

void DWCi_OVRlFree(u32 addr) {
    s32 screen;

    screen = 0;
    DWCi_LSTlErase();
    if (addr >= (sObjVram + 0x1A0)) {
        screen = 1;
    }
    DWCi_QUElPushBack(M2C_FIELD(((screen * 0x1A0) + sObjVram), s32 *, 0x19C), addr);
}
