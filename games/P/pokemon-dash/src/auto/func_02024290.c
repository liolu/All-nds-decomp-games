/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02024290(void **arg0, void **arg1) {
    u8 *obj;
    void *sp0;
    s32 r;

    obj = (u8 *) *arg1;
    if (*(s32 *) ((u8 *) *arg0 + 0x60) + *(s32 *) (obj + 0x60) < *(s32 *) (obj + 0x1c)) {
        return 0;
    }
    sp0 = obj;
    if (obj != NULL) {
        u8 *p = obj + 4;
        *(s32 *) p += 1;
    }
    r = (*(s32(**)(void *, void **))(*(u8 **) *arg0 + 0x18))(*arg0, &sp0);
    if (sp0 != NULL) {
        u8 *q = (u8 *) sp0 + 4;
        *(s32 *) q -= 1;
        if (*(s32 *) ((u8 *) sp0 + 4) == 0 && sp0 != NULL) {
            (*(void (**)(void *))(*(u8 **) sp0 + 4))(sp0);
        }
    }
    sp0 = NULL;
    return r;
}
