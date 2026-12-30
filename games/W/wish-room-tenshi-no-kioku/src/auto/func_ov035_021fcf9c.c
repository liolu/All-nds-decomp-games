#include "m2c.h"

void func_02026eb4();
void func_ov035_021fcc6c();
void func_020893b4();
void func_020079fc();
void func_020079dc();
void func_020840a4();
void func_02083870();
void func_02085ea4();
void func_020265f8();
void func_02081c20();
void func_02082800();
void func_0200a688();
void func_02006510();
void func_02065148();
void func_0208a3ac();
void func_0208aafc();
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_0210bc88[];
extern u8 data_020fe160[];
extern u8 data_02102044[];

s32 func_ov035_021fcf9c(u8 *arg0) {
    func_02026eb4(arg0 + 0xC);
    func_ov035_021fcc6c(arg0);
    func_020893b4(arg0 + 0x19E58, 0, 0, 0);
    func_020079fc(data_020fdf08, 0x10);
    func_020079dc(data_020fdf08);
    func_020840a4(data_020fea78, 6, 0, 1, 1);
    func_02083870(data_020fea78, 6, 0);
    func_020840a4(data_020fea78, 6, 1, 1, 1);
    func_02083870(data_020fea78, 6, 1);
    func_020840a4(data_020fea78, 6, 2, 1, 1);
    func_02083870(data_020fea78, 6, 2);
    func_02085ea4(data_020fea78);
    func_020265f8(arg0 + 0xC, -1);
    func_02081c20(data_0210bc88, 1);
    func_02082800(data_0210bc88, 1);
    func_0200a688(data_020fe160);
    func_02006510(data_020fdf08, 0);
    func_02065148(arg0);
    func_0208a3ac(data_02102044, 0);
    func_0208a3ac(data_02102044, 1);
    func_0208aafc(data_02102044, 1);
    return 1;
}
