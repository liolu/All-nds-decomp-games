/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 ArrayLength(s32 *);
s32 ArrayNth(void *, s32);
void SBReleaseStr(void *, s32);
void ArrayFree(void *);
void FreeKeyList(u8 *p) {
    s32 i;
    if (*(void **) (p + 8) == 0) {
        return;
    }
    for (i = 0; i < ArrayLength(*(s32 **) (p + 8)); i++) {
        s32 *e = (s32 *) ArrayNth(*(void **) (p + 8), i);
        SBReleaseStr(p, *e);
    }
    ArrayFree(*(void **) (p + 8));
    *(void **) (p + 8) = 0;
}
