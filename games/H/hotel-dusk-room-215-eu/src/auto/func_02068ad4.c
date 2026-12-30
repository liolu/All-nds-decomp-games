#include "m2c.h"

void func_02004fc4();
void func_02080740();
void func_020805dc();
void func_020d0018();
s32 func_02068ad4(s32 arg0) {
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
            func_02004fc4(temp_r0);
        }
        func_02080740(var_r5, 0);
        func_020805dc(var_r5);
        temp_r0_2 = ((struct {
                        u8 p[0x24];
                        s32 v[1];
                    } *) (arg0))
                        ->v[var_r6];
        if (temp_r0_2 != 0) {
            func_02004fc4(temp_r0_2);
        }
        var_r6 += 1;
        var_r5 += 0x68;
    } while (var_r6 < 8);
    func_020d0018(arg0 + 4, 0, 0x20);
    return 1;
}
