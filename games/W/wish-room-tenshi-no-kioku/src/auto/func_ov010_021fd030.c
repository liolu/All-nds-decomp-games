#include "m2c.h"

void func_02026eb4();
s32 func_02026f70();
s32 func_ov010_021fdce4();
void func_ov010_021fcdf0();
s32 func_020893b4();
void func_020079fc();
void func_020079dc();
void func_020840a4();
s32 func_02083870();
void func_020265f8();
void func_ov010_021fd418();
void func_ov010_021fd540();
void func_0208b5e4();
void func_020dbe48();
void func_02065148();
void func_0200792c();
void func_0208a3ac();
void func_02082ba8();
void func_0208aafc();
void func_020272a8();
void func_0200b0c8();
extern M2C_UNK data_020fdd18;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02102044;
extern M2C_UNK data_0210bc88;
extern M2C_UNK data_0211150c;
extern M2C_UNK func_ov010_021fcc38;

s32 func_ov010_021fd030(s32 arg0) {
    s16 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    u16 var_r2;

    func_02026eb4(arg0 + 0xC);
    if (func_02026f70(arg0 + 0xC) == 0) {
        var_r2 = 0x3E7;
    } else {
        temp_r6 = func_ov010_021fdce4(arg0, 2);
        temp_r5 = func_ov010_021fdce4(arg0, 0);
        var_r2  = temp_r6 + ((temp_r5 * 0x64) + (func_ov010_021fdce4(arg0, 1) * 0xA));
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2A8);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(&data_0211150c, s16 *, 0xD6) = (s16) (0x3E7 - var_r2);
            break;
        case 1:
            M2C_FIELD(&data_0211150c, s16 *, 0xDE) = (s16) (0x3E7 - var_r2);
            break;
    }
    func_ov010_021fcdf0(arg0);
    func_020893b4(arg0 + 0x690, 0, 0, 0);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    func_020840a4(&data_020fea78, 1, 0, 1, 1);
    func_02083870(&data_020fea78, 1, 0);
    func_020840a4(&data_020fea78, 1, 1, 1, 1);
    func_02083870(&data_020fea78, 1, 1);
    func_020840a4(&data_020fea78, 1, 2, 1, 1);
    func_02083870(&data_020fea78, 1, 2);
    func_020265f8(arg0 + 0xC, -1);
    func_ov010_021fd418(arg0);
    func_ov010_021fd540(arg0);
    func_0208b5e4(arg0 + 0x644);
    func_0208b5e4(arg0 + 0x664);
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0x7F8), 0x10, 8, &func_ov010_021fcc38);
    M2C_FIELD(arg0, s32 *, 0x7F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x800) = 0;
    func_020dbe48(M2C_FIELD(arg0, s32 *, 0x804), 0x10, 8, &func_ov010_021fcc38);
    M2C_FIELD(arg0, s32 *, 0x804) = 0;
    M2C_FIELD(arg0, s32 *, 0x808) = 0;
    M2C_FIELD(arg0, s32 *, 0x80C) = 0;
    func_02065148(arg0);
    func_0200792c(&data_020fdf08);
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    func_02082ba8(&data_0210bc88, 0, 0xC);
    func_02082ba8(&data_0210bc88, 1, 0xC);
    func_0208aafc(&data_02102044, 1);
    func_020272a8(arg0 + 0xC);
    func_0200b0c8(&data_020fdd18);
    return 1;
}
