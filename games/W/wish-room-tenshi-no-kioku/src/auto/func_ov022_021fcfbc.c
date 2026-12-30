#include "m2c.h"

void func_02026eb4();
void func_ov022_021fcc84();
s32 func_020893b4();
void func_020079fc();
void func_020079dc();
void func_01ff98f8();
void func_020840a4();
s32 func_02083870();
void func_020265f8();
void func_02065148();
void func_02081c20();
void func_02082800();
void func_0208a3ac();
void func_0208aafc();
void func_0208ab74();
void func_02025b18();
void func_020272a8();
s32 func_02026f70();
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02102044;
extern M2C_UNK data_0210bc88;
extern M2C_UNK data_0211150c;

s32 func_ov022_021fcfbc(s32 arg0) {
    func_02026eb4(arg0 + 0xC);
    func_ov022_021fcc84(arg0);
    func_020893b4(arg0 + 0x56E8, 0, 0, 0);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    func_01ff98f8(arg0 + 0x5850);
    func_020840a4(&data_020fea78, 6, 0, 1, 1);
    func_02083870(&data_020fea78, 6, 0);
    func_020840a4(&data_020fea78, 6, 1, 1, 1);
    func_02083870(&data_020fea78, 6, 1);
    func_020840a4(&data_020fea78, 6, 2, 1, 1);
    func_02083870(&data_020fea78, 6, 2);
    func_020840a4(&data_020fea78, 6, 3, 1, 1);
    func_02083870(&data_020fea78, 6, 3);
    func_020265f8(arg0 + 0xC, -1);
    func_02065148(arg0);
    func_02081c20(&data_0210bc88, 1);
    func_02082800(&data_0210bc88, 1);
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    func_0208aafc(&data_02102044, 1);
    func_0208ab74(&data_02102044, 1, 1);
    func_02025b18(arg0 + 0xC);
    func_020272a8(arg0 + 0xC);
    if ((func_02026f70(arg0 + 0xC) == 0) || (func_02026f70(arg0 + 0xC) == 3)) {
        M2C_FIELD(&data_0211150c, s16 *, 0xDC) = 0;
    }
    return 1;
}
