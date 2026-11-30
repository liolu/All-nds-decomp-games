/* compiler: 1.2/b56 */
#include "m2c.h"

extern u8 data_020cd20c;
extern u8 data_020cd22c;
extern u8 func_02003a44;
extern void func_02026514(void *);
extern void func_02045cf4(s32);
extern void func_02081f64(void *);
extern void func_020b523c(void *, s32, s32, void *);

void *func_0200db38(void *arg0) {
    u8 *self = (u8 *) arg0;
    void *p;

    *(void **) self          = &data_020cd20c;
    *(void **) (self + 0x24) = &data_020cd22c;
    func_02045cf4((*(s32 *) (self + 0x320) + 0x800) >> 12);
    p = *(void **) (self + 0x31C);
    if (p != 0) {
        *(s32 *) ((u8 *) p + 4) = *(s32 *) ((u8 *) p + 4) - 1;
        if (*(s32 *) ((u8 *) p + 4) == 0) {
            p = *(void **) (self + 0x31C);
            if (p != 0) {
                (*(void (**)(void *))(*(u8 **) p + 4))(p);
            }
        }
    }
    *(void **) (self + 0x31C) = 0;
    p                         = *(void **) (self + 0x260);
    if (p != 0) {
        *(s32 *) p = *(s32 *) p - 1;
        if (*(s32 *) p == 0) {
            if (*(void **) (self + 0x260) != 0) {
                func_02081f64(*(void **) (self + 0x260));
            }
        }
    }
    *(void **) (self + 0x260) = 0;
    p                         = *(void **) (self + 0x25C);
    if (p != 0) {
        *(s32 *) ((u8 *) p + 4) = *(s32 *) ((u8 *) p + 4) - 1;
        if (*(s32 *) ((u8 *) p + 4) == 0) {
            p = *(void **) (self + 0x25C);
            if (p != 0) {
                (*(void (**)(void *))(*(u8 **) p + 4))(p);
            }
        }
    }
    *(void **) (self + 0x25C) = 0;
    p                         = *(void **) (self + 0x258);
    if (p != 0) {
        *(s32 *) ((u8 *) p + 4) = *(s32 *) ((u8 *) p + 4) - 1;
        if (*(s32 *) ((u8 *) p + 4) == 0) {
            p = *(void **) (self + 0x258);
            if (p != 0) {
                (*(void (**)(void *))(*(u8 **) p + 4))(p);
            }
        }
    }
    *(void **) (self + 0x258) = 0;
    func_020b523c(self + 0x248, 3, 4, &func_02003a44);
    func_02026514(self);
    func_02081f64(self);
    return arg0;
}
