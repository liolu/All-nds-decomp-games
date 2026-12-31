/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0208160c(s32 *arg0);
void *_Znwm(s32 arg0);
void func_0208254c(void *arg0);
void func_0202ae80(void *arg0, s32 arg1);
M2C_UNK func_01ffebd8();
extern s32 data_02093650;
extern M2C_UNK data_021c0648;

s32 func_020508b0(void *arg0) {
    s32 sp0[2];
    s32 var_r4;
    s32 var_r0;

    var_r4 = 0;
    func_0208160c(sp0);
    data_02093650 = sp0[0];
    if (sp0[0] == -3) {
        var_r4 = (s32) _Znwm(0x9F0);
        if (var_r4 != 0) {
            func_0208254c((void *) var_r4);
        }
        goto check_5;
loop_5:
        func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
check_5:
        if (M2C_FIELD((void *) var_r4, s32 *, 0x9E8) <= 4) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            goto loop_5;
        }
        M2C_FIELD((void *) var_r4, s32 *, 0x9E8) = 8;
        data_02093650 = 0;
        var_r4 = 1;
    }
    func_0202ae80(arg0, var_r4);
    return 1;
}
