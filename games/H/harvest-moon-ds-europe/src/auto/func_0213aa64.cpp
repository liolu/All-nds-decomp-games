/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"
extern "C" {
extern s32 func_02139834(void);
extern void func_02139848(s32);
extern void func_020420e4(s32);
extern void func_0213a86c(s32);
extern void func_02139098(void *, s32);
extern s32 func_0213b620(s32, u32, s32);
extern void func_02139898(s32);
extern void func_0213adf4(void);
extern u32 data_022bf6dc;
extern s32 data_022bf6a8;
extern u8 data_022bf700[];
extern s32 data_022bf6ac;
extern u32 data_022bf6b4[];
extern s32 data_022bf6a4;
extern s32 data_022bf6d8;
s32 func_0213aa64(u32 flags) {
    s32 irq = func_02139834();
    if (data_022bf6dc == 0) {
        func_02139848(irq);
        return 1;
    }
    if (data_022bf6a8 >= 8) {
        if (!(flags & 1)) {
            func_02139848(irq);
            return 0;
        }
        do {
            func_0213a86c(1);
        } while (data_022bf6a8 >= 8);
    }
    func_02139098(data_022bf700, 0x1800);
    if (func_0213b620(7, data_022bf6dc, 0) < 0) {
        if (!(flags & 1)) {
            func_02139848(irq);
            return 0;
        }
        while (func_0213b620(7, data_022bf6dc, 0) < 0) {
            func_02139848(irq);
            func_02139898(0x64);
            irq = func_02139834();
        }
    }
    if (flags & 2) {
        func_0213adf4();
    }
    data_022bf6b4[data_022bf6ac] = data_022bf6dc;
    data_022bf6ac++;
    if (data_022bf6ac > 8) {
        data_022bf6ac = 0;
    }
    data_022bf6dc = 0;
    data_022bf6d8 = 0;
    data_022bf6a8++;
    data_022bf6a4++;
    func_02139848(irq);
    return 1;
}
}
