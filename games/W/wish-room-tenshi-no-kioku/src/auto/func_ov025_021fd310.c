#include "m2c.h"

void func_0200792c(void *);
void func_020079dc(void *);
void func_020079fc(void *, s32);
void func_020265f8(void *, s32);
void func_02026eb4(void *);
void func_020272a8(void *);
void func_02065148(void *);
void func_0207ef78(void *, s32);
void func_02082ba8(void *, s32, s32);
void func_02083870(void *, s32, s16);
void func_020840a4(void *, s32, s16, s32, s32);
void func_020893b4(void *, s32, s32, s32);
void func_0208a3ac(void *, s32);
void func_0208aafc(void *, s32);
void func_0208b5e4(void *);
extern M2C_UNK data_020fdd98;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02102044;
extern M2C_UNK data_0210bc88;

s32 func_ov025_021fd310(u8 *arg0) {
    s32 i;

    func_02026eb4(arg0 + 0xC);
    func_020893b4(arg0 + 0x2DC, 0, 0, 0);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    func_020265f8(arg0 + 0xC, -1);
    func_0207ef78(&data_020fdd98, 8);
    func_0208b5e4(arg0 + 0x480);
    func_0208b5e4(arg0 + 0x448);
    for (i = 0; i < 6; i++) {
        func_020840a4(&data_020fea78, 6, i, 1, 1);
        func_02083870(&data_020fea78, 6, i);
    }
    func_020272a8(arg0 + 0xC);
    func_02065148(arg0);
    func_0200792c(&data_020fdf08);
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    func_02082ba8(&data_0210bc88, 0, 0xC);
    func_02082ba8(&data_0210bc88, 1, 0xC);
    func_0208aafc(&data_02102044, 1);
    return 1;
}
