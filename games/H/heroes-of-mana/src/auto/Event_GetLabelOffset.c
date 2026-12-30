#include "m2c.h"
extern u8 *sEventScript[];
u16 Event_GetLabelOffset(s32 objectNo, s32 labelNo) {
    u16 *p = *(u16 **) (sEventScript[1] + objectNo * 0x4FC + 0x1C);
    return p[labelNo];
}
