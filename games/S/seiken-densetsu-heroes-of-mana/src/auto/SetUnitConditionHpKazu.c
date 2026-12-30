/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern s8 *gMessage;
extern u8 *gBattle;
u8 *SetKazuByObj(void *, s32, s32, s32, s32, s32, s32, s32);
void SetUnitConditionHpKazu(void *obj) {
    s8 *p = gMessage + 0x400;
    u8 *r;
    *(u8 **) (gBattle + 0x1ec) = SetKazuByObj(obj, 0xeb - p[0x76] + p[0x75], 0x3a, 0, 0, 0, 0, 0);
    r                          = *(u8 **) (gBattle + 0x1ec);
    r[0xb] |= 0x80;
}
