/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202abf8();
void func_01ffebd8();
s32 func_01fff1e0();
void func_0202ae80();
void *func_0202f650();
s32 func_02043608();
void func_02044388();
s32 func_020443f4();
s32 func_0206f424();
extern M2C_UNK data_021c0648;

s32 func_02047774(s32 arg0) {
    s8 *temp_r7;
    s32 temp_r8;
    s32 var_r9;
    s32 var_r6;
    s32 var_r0;
    s32 var_r0_2;

    temp_r8 = func_0202abf8(arg0, 0);
    temp_r7 = (s8 *) func_0202f650(M2C_FIELD(&data_021c0648, s32 *, 0x84));
    if (func_020443f4(&data_021c0648, M2C_FIELD(temp_r7, s32 *, 0x11C)) == 1) {
        if (func_01fff1e0(temp_r7) == 1) {
            var_r0 = 1;
        } else {
            var_r0 = M2C_FIELD(temp_r7, s32 *, 0x120);
        }
        if (var_r0 != 1) {
            var_r9 = 1;
        } else {
            var_r9 = 0;
        }
    } else {
        var_r9 = 0;
    }
    if (temp_r8 == 0) {
        goto end;
    }
    var_r6 = 1;
    goto test;
loop:
    func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
    if (func_0206f424(temp_r8) == 1) {
        var_r9 = 0;
        goto after;
    }
test:
    if (func_01fff1e0(temp_r7) == 1) {
        var_r0_2 = var_r6;
    } else {
        var_r0_2 = M2C_FIELD(temp_r7, s32 *, 0x120);
    }
    if (var_r0_2 == 0) {
        goto loop;
    }
after:
    if (func_0206f424(temp_r8) != 0) {
        goto end;
    }
    func_02044388(&data_021c0648, temp_r8);
    if (func_02043608(&data_021c0648, temp_r8) != 0) {
        goto end;
    }
    do {
        func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
    } while (func_02043608(&data_021c0648, temp_r8) == 0);
end:
    func_0202ae80(arg0, var_r9);
    return 1;
}
