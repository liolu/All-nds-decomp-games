/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02073cfc();
void func_02025b08();
void func_020259b8();
void func_0202626c();
void func_020259c8();
void func_020269a0();
s32 func_020269d0();
void func_02025ab8();
M2C_UNK func_02025aa0();                         /* extern */
extern s32 data_0207c72c;
extern s32 data_020818b8;

void func_02045200(void *arg0) {
    s32 tmp_0;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r3_4;

    func_02073cfc(data_020818b8);
    func_02025b08(data_0207c72c);
    func_020259b8(data_0207c72c);
    func_0202626c(data_0207c72c);
    func_020259c8(data_0207c72c);
    func_02025aa0(data_0207c72c);
    func_020269a0(arg0 + 0x1C, 0, 0);
    if (M2C_FIELD(arg0, u8 *, 0xB) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
            var_r3 = 7;
        } else {
            var_r3 = 6;
        }
        func_020269d0(arg0 + 0x1C, 0x80, 0x60, var_r3);
        if (M2C_FIELD(arg0, u8 *, 0xD) != 0) {
            var_r3_2 = 9;
        } else {
            var_r3_2 = 8;
        }
        func_020269d0(arg0 + 0x1C, 0x80, 0x60, var_r3_2);
    } else {
        if (M2C_FIELD(arg0, u8 *, 8) != 0) {
            var_r3_3 = 3;
        } else {
            var_r3_3 = 2;
        }
        func_020269d0(arg0 + 0x1C, 0x80, 0x60, var_r3_3);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x10) > -0x12C000) {
            if (M2C_FIELD(arg0, u8 *, 9) != 0) {
                var_r3_4 = 5;
            } else {
                var_r3_4 = 4;
            }
            tmp_0 = ((s32) M2C_FIELD(arg0, s32 *, 0x10) >> 0xC);
            func_020269d0(arg0 + 0x1C, tmp_0 + 0x80, 0x60, var_r3_4);
        }
        func_020269d0(arg0 + 0x1C, 0x80, 0x60, (s32) M2C_FIELD(arg0, u8 *, 0xA));
    }
    func_02025ab8(data_0207c72c);
}
