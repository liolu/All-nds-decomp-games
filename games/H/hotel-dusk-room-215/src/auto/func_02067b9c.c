#include "m2c.h"

void func_02004f30();
void func_0207ef2c();
void func_0207edc8();
void func_020cde70();
s32 func_02067b9c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = arg0 + 0x44;
    do {
        temp_r0 = ((struct {
                      u8 p[4];
                      s32 v[1];
                  } *) (arg0))
                      ->v[var_r6];
        if (temp_r0 != 0) {
            func_02004f30(temp_r0);
        }
        func_0207ef2c(var_r5, 0);
        func_0207edc8(var_r5);
        temp_r0_2 = ((struct {
                        u8 p[0x24];
                        s32 v[1];
                    } *) (arg0))
                        ->v[var_r6];
        if (temp_r0_2 != 0) {
            func_02004f30(temp_r0_2);
        }
        var_r6 += 1;
        var_r5 += 0x68;
    } while (var_r6 < 8);
    func_020cde70(arg0 + 4, 0, 0x20);
    return 1;
}
