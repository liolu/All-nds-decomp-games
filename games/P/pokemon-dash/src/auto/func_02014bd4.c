/* compiler: 1.2/b56 */
#include "m2c.h"

/* Release the five owned refcounted pointers at +0x10, +0xC, +0x8, +0x4, +0x0. */
void *func_02014bd4(u8 *arg0) {
    void *w;
    void *obj;

    w = *(void **) (arg0 + 0x10);
    if (w != 0) {
        *(s32 *) ((u8 *) w + 4) = *(s32 *) ((u8 *) w + 4) - 1;
        if (*(s32 *) ((u8 *) w + 4) == 0) {
            if (*(void **) (arg0 + 0x10) != 0) {
                obj = *(void **) (arg0 + 0x10);
                (*(void (**)(void *))(*(u8 **) obj + 4))(obj);
            }
        }
    }
    *(void **) (arg0 + 0x10) = 0;

    w = *(void **) (arg0 + 0xc);
    if (w != 0) {
        *(s32 *) ((u8 *) w + 4) = *(s32 *) ((u8 *) w + 4) - 1;
        if (*(s32 *) ((u8 *) w + 4) == 0) {
            if (*(void **) (arg0 + 0xc) != 0) {
                obj = *(void **) (arg0 + 0xc);
                (*(void (**)(void *))(*(u8 **) obj + 4))(obj);
            }
        }
    }
    *(void **) (arg0 + 0xc) = 0;

    w = *(void **) (arg0 + 0x8);
    if (w != 0) {
        *(s32 *) ((u8 *) w + 4) = *(s32 *) ((u8 *) w + 4) - 1;
        if (*(s32 *) ((u8 *) w + 4) == 0) {
            if (*(void **) (arg0 + 0x8) != 0) {
                obj = *(void **) (arg0 + 0x8);
                (*(void (**)(void *))(*(u8 **) obj + 4))(obj);
            }
        }
    }
    *(void **) (arg0 + 0x8) = 0;

    w = *(void **) (arg0 + 0x4);
    if (w != 0) {
        *(s32 *) ((u8 *) w + 4) = *(s32 *) ((u8 *) w + 4) - 1;
        if (*(s32 *) ((u8 *) w + 4) == 0) {
            if (*(void **) (arg0 + 0x4) != 0) {
                obj = *(void **) (arg0 + 0x4);
                (*(void (**)(void *))(*(u8 **) obj + 4))(obj);
            }
        }
    }
    *(void **) (arg0 + 0x4) = 0;

    w = *(void **) (arg0 + 0x0);
    if (w != 0) {
        *(s32 *) ((u8 *) w + 4) = *(s32 *) ((u8 *) w + 4) - 1;
        if (*(s32 *) ((u8 *) w + 4) == 0) {
            if (*(void **) (arg0 + 0x0) != 0) {
                obj = *(void **) (arg0 + 0x0);
                (*(void (**)(void *))(*(u8 **) obj + 4))(obj);
            }
        }
    }
    *(void **) (arg0 + 0x0) = 0;

    return arg0;
}
