/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

void *SearchComObjByComno(void *, s32);
extern u8 *data_ov000_0204d468;

void ChgIconButton(s32 arg0, s32 arg1) {
    u8 *o = SearchComObjByComno(data_ov000_0204d468 + 0x78C, arg0);
    if (o != NULL) {
        *(s16 *) (o + 0x2E) = 0;
        switch (arg1) {
            case 0:
                *(s16 *) (o + 0x2A) = *(s16 *) (o + 0x72);
                *(u16 *) (o + 0x36) = 0x8000;
                break;
            default:
                *(s16 *) (o + 0x2A) = arg1;
                *(u16 *) (o + 0x36) = 0x8000;
                break;
        }
    }
}
