/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020516e4();
s32 func_0202eb50();
s32 func_0202ea18();
s32 func_02068250();
void func_020555ac();
void func_0202eb38();
s32 func_02051660();
extern s32 data_020da774;
extern M2C_UNK data_020da7d8;

void func_0203c20c(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r5;

    temp_r4 = data_020da774;
    if (M2C_FIELD(**((s32 **) ((s8 *) &data_020da7d8 + (temp_r4 * 4))), u8 *, 9) != 1) {
        return;
    }
    temp_r0 = func_020516e4(4);
    var_r5  = temp_r0;
    if (var_r5 != 0) {
        var_r5 = func_0202eb50(temp_r0);
    }
    if (func_0202ea18(var_r5, temp_r4) == 0) {
        temp_r4_2 = *(M2C_UNK *) var_r5;
        func_020555ac(temp_r4_2, func_02068250(M2C_FIELD(arg0, s32 *, 0x66DC)), 0x6000);
    }
    if (var_r5 == 0) {
        return;
    }
    func_0202eb38(var_r5);
    func_02051660(var_r5);
}
