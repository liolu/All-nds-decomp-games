/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0207ce18();
s32 func_02051660();
void func_0206c674();
void func_02051704();
void func_02069378();
void func_02068620();
void func_0206ad34();
void func_020694cc();
s32 func_0207bbd8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x6CC);
    if ((temp_r5 != 0) && (temp_r5 != 0)) {
        func_0207ce18(temp_r5);
        func_02051660(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x6D0);
    if ((temp_r5_2 != 0) && (temp_r5_2 != 0)) {
        func_0206c674(temp_r5_2);
        func_02051660(temp_r5_2);
    }
    var_r5 = 0;
    do {
        temp_r0 = ((struct {
                      u8 p[0x109F4];
                      s32 v[1];
                  } *) (arg0))
                      ->v[var_r5];
        if (temp_r0 != 0) {
            func_02051704(temp_r0);
        }
        temp_r0_2 = ((struct {
                        u8 p[0x10A00];
                        s32 v[1];
                    } *) (arg0))
                        ->v[var_r5];
        if (temp_r0_2 != 0) {
            func_02051704(temp_r0_2);
        }
        var_r5 += 1;
    } while (var_r5 < 3);
    func_02069378(arg0, 0, 0);
    func_02069378(arg0, 1, 0);
    func_02069378(arg0, 1, 1);
    func_02068620(arg0 + 0x6D4);
    func_0206ad34(arg0 + 0x290);
    func_020694cc(arg0);
    return arg0;
}
