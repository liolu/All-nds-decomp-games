#include "m2c.h"

void func_0207ef2c();
void func_0207edc8();
void func_02004f30();
void func_02079684(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;

    func_0207ef2c(arg0 + 0x20, 0);
    func_0207edc8(arg0 + 0x20);
    func_0207ef2c(arg0 + 0x88, 0);
    func_0207edc8(arg0 + 0x88);
    func_0207ef2c(arg0 + 0xF0, 0);
    func_0207edc8(arg0 + 0xF0);
    func_0207ef2c(arg0 + 0x158, 0);
    func_0207edc8(arg0 + 0x158);
    func_0207ef2c(arg0 + 0x1C0, 0);
    func_0207edc8(arg0 + 0x1C0);
    func_0207ef2c(arg0 + 0x228, 0);
    func_0207edc8(arg0 + 0x228);
    func_0207ef2c(arg0 + 0x290, 0);
    func_0207edc8(arg0 + 0x290);
    var_r7 = 0;
    var_r8 = arg0 + 0x2F8;
    var_r9 = arg0 + 0x430;
    do {
        func_0207ef2c(var_r8, 0);
        func_0207edc8(var_r8);
        func_0207ef2c(var_r9, 0);
        func_0207edc8(var_r9);
        var_r7 += 1;
        var_r8 += 0x68;
        var_r9 += 0x68;
    } while (var_r7 < 3);
    var_r6 = 0;
    do {
        temp_r0 = ((struct {
                      u8 p[0x56C];
                      s32 v[1];
                  } *) (arg0))
                      ->v[var_r6];
        if (temp_r0 != 0) {
            func_02004f30(temp_r0);
            ((struct {
                u8 p[0x56C];
                s32 v[1];
            } *) (arg0))
                ->v[var_r6] = 0;
        }
        var_r6 += 1;
    } while (var_r6 < 0xD);
    var_r6_2 = 0;
    do {
        temp_r0_2 = ((struct {
                        u8 p[0x5A0];
                        s32 v[1];
                    } *) (arg0))
                        ->v[var_r6_2];
        if (temp_r0_2 != 0) {
            func_02004f30(temp_r0_2);
            ((struct {
                u8 p[0x5A0];
                s32 v[1];
            } *) (arg0))
                ->v[var_r6_2] = 0;
        }
        var_r6_2 += 1;
    } while (var_r6_2 < 4);
}
