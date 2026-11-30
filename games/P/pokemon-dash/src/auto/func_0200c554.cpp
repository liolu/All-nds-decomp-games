/* compiler: 1.2/b56 */
#include "m2c.h"

struct VO {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void f1c(void *);
};
extern "C" {
extern u8 data_020cd0d8;
extern s32 data_020d5164;

void func_0200c87c(void *obj, s32 a, s32 b, s32 c);
void func_020059fc(void *out, s32 a, s32 b, s32 c);
void func_02005338(void *out, s32 a, s32 b);
void func_020639e4(void *obj, s32 a);

void *func_0200c554(u8 *arg0, s32 arg1) {
    void *p0;
    u32 q0[3];
    void *obj;
    void *w;
    void *vt;
    s32 *cnt;

    func_0200c87c(arg0, arg1, 0, 0);
    *(void **) arg0           = &data_020cd0d8;
    *(void **) (arg0 + 0x114) = 0;
    VO *vo                    = *(VO **) (arg0 + 0x10);
    func_020059fc(&q0, 0xa0d, 0xa0d, 0xa0d);
    vo->f1c(&q0);
    func_02005338(&p0, data_020d5164, 0x1fc);

    if ((u8 *) &p0 != arg0 + 0x114 && p0 != *(void **) (arg0 + 0x114)) {
        if (p0 != 0) {
            cnt  = (s32 *) ((u8 *) p0 + 4);
            *cnt = *cnt + 1;
        }
        w = *(void **) (arg0 + 0x114);
        if (w != 0) {
            *(s32 *) ((u8 *) w + 4) = *(s32 *) ((u8 *) w + 4) - 1;
            if (*(s32 *) ((u8 *) w + 4) == 0) {
                if (*(void **) (arg0 + 0x114) != 0) {
                    obj = *(void **) (arg0 + 0x114);
                    (*(void (**)(void *))(*(u8 **) obj + 4))(obj);
                }
            }
        }
        *(void **) (arg0 + 0x114) = p0;
    }

    if (p0 != 0) {
        cnt  = (s32 *) ((u8 *) p0 + 4);
        *cnt = *cnt - 1;
        if (*(s32 *) ((u8 *) p0 + 4) == 0) {
            if (p0 != 0) {
                (*(void (**)(void *))(*(u8 **) p0 + 4))(p0);
            }
        }
    }
    p0 = 0;
    func_020639e4(*(void **) (*(u8 **) (*(u8 **) (arg0 + 0x114) + 0x64) + 0x10), 3);
    *(s32 *) (*(u8 **) (arg0 + 0x114) + 0x14) = *(s32 *) (*(u8 **) (arg0 + 0x114) + 0x14) & ~0x80;
    return arg0;
}
}
