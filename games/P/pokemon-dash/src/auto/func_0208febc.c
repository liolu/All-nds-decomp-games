/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *func_02082044(u32 size);
extern void func_0208dbec(void *obj, void **ref);

struct L3 {
    void *a;
    void *b;
    s32 c;
};

void func_0208febc(void *self, void *arg1, s32 arg2) {
    struct L3 l;
    void *t;
    void *cur;
    void **pb;

    l.a = arg1;
    if (arg1 != NULL) {
        u8 *p = (u8 *) arg1 + 4;
        *(s32 *) p += 1;
    }
    pb  = &l.b;
    l.b = l.a;
    if (l.b != NULL) {
        u8 *p = (u8 *) *pb + 4;
        *(s32 *) p += 1;
    }
    ((s32 *) pb)[1] = arg2;
    t               = func_02082044(0x138);
    if (t != NULL) {
        func_0208dbec(t, &l.b);
    }
    *(void **) self = t;
    cur             = *(void **) self;
    if (cur != NULL) {
        u8 *p = (u8 *) cur + 4;
        *(s32 *) p += 1;
    }
    if (l.b != NULL) {
        u8 *p = (u8 *) l.b + 4;
        *(s32 *) p -= 1;
        if (*(s32 *) ((u8 *) l.b + 4) == 0 && l.b != NULL) {
            (*(void (**)(void *))(*(u8 **) l.b + 4))(l.b);
        }
    }
    l.b = NULL;
    if (l.a != NULL) {
        u8 *p = (u8 *) l.a + 4;
        *(s32 *) p -= 1;
        if (*(s32 *) ((u8 *) l.a + 4) == 0 && l.a != NULL) {
            (*(void (**)(void *))(*(u8 **) l.a + 4))(l.a);
        }
    }
    l.a = NULL;
}
