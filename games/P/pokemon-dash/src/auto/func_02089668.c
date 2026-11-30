/* compiler: 1.2/b56 */
#include "m2c.h"

extern u8 data_020d41ac;
extern u8 data_020ccf50;
extern u8 data_020ccfa4;
extern u8 data_020ccfcc;
extern u8 data_020ccfdc;
extern void func_0206f680(void *);
extern void func_02081f64(void *);
extern void func_02089e94(void *);

void *func_02089668(void *arg0) {
    u8 *self = (u8 *) arg0;
    void *p;

    *(void **) self = &data_020d41ac;
    p               = *(void **) (self + 0x64);
    if (p != 0) {
        func_0206f680(p);
        func_02081f64(p);
    }
    func_02081f64(*(void **) (self + 0x68));
    func_02089e94(self + 0x70);
    p = *(void **) (self + 0x60);
    if (p != 0) {
        *(s32 *) ((u8 *) p + 4) = *(s32 *) ((u8 *) p + 4) - 1;
        if (*(s32 *) ((u8 *) p + 4) == 0) {
            p = *(void **) (self + 0x60);
            if (p != 0) {
                (*(void (**)(void *))(*(u8 **) p + 4))(p);
            }
        }
    }
    *(void **) (self + 0x60) = 0;
    *(void **) self          = &data_020ccf50;
    *(void **) self          = &data_020ccfa4;
    *(void **) self          = &data_020ccfcc;
    p                        = *(void **) (self + 8);
    if (p != 0) {
        *(s32 *) ((u8 *) p + 4) = 0;
    }
    p = *(void **) (self + 8);
    if (p != 0) {
        *(s32 *) p = *(s32 *) p - 1;
        if (*(s32 *) p == 0) {
            if (*(void **) (self + 8) != 0) {
                func_02081f64(*(void **) (self + 8));
            }
        }
    }
    *(void **) (self + 8) = 0;
    *(void **) self       = &data_020ccfdc;
    return arg0;
}
