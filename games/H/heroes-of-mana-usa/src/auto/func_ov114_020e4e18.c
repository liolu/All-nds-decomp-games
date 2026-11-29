#include "m2c.h"

typedef struct {
    s32 w0;
    u8 pad[0x530 - 4];
    void *src;
} D;

extern D data_ov114_020e6128;
void func_ov114_020e25fc(s32, s32);
void func_0200acf4(volatile u16 *, s32, s32);
void func_020096cc(volatile u16 *, s32);
void *func_0200a860(void);
void func_02010294(void *, void *, s32);
void func_ov114_020e30f0(s32, s32, s32, s32, s32, s32);
void func_ov114_020e1b84(s32, s32, s32, s32, s32);
void func_ov114_020e2668(void);

void func_ov114_020e4e18(void) {
    func_ov114_020e25fc(-6, 1);
    *(volatile u16 *) 0x4000050 = 0;
    func_0200acf4((volatile u16 *) 0x4000050, 0x1b, -6);
    func_020096cc((volatile u16 *) 0x400006c, 0);
    func_02010294(data_ov114_020e6128.src, func_0200a860(), 0x800);
    data_ov114_020e6128.w0 = 0x100;
    func_ov114_020e30f0(2, 9, 0x3c, 1, 2, 0);
    func_ov114_020e1b84(0, 1, 2, 0, 3);
    while (1) {
        func_ov114_020e2668();
    }
}
