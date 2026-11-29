#include "m2c.h"

typedef struct {
    s32 w0;
    u8 pad[0x530 - 4];
    void *src;
} D;

extern D data_ov114_020e11e8;
void func_ov114_020dd71c(s32, s32);
void func_0200aef4(volatile u16 *, s32, s32);
void func_020094a0(volatile u16 *, s32);
void *func_0200ad20(void);
void func_02010e68(void *, void *, s32);
void func_ov114_020de210(s32, s32, s32, s32, s32, s32);
void func_ov114_020dcca4(s32, s32, s32, s32, s32);
void func_ov114_020dd788(void);

void func_ov114_020dff38(void) {
    func_ov114_020dd71c(-6, 1);
    *(volatile u16 *) 0x4000050 = 0;
    func_0200aef4((volatile u16 *) 0x4000050, 0x1b, -6);
    func_020094a0((volatile u16 *) 0x400006c, 0);
    func_02010e68(data_ov114_020e11e8.src, func_0200ad20(), 0x800);
    data_ov114_020e11e8.w0 = 0x100;
    func_ov114_020de210(2, 9, 0x3c, 1, 2, 0);
    func_ov114_020dcca4(0, 1, 2, 0, 3);
    while (1) {
        func_ov114_020dd788();
    }
}
