/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0202ce80();
void func_02031694();
s32 func_02032fc0();
void func_02033d3c();
void func_02033d7c();
void func_02030d68();
extern M2C_UNK data_02097cc4;
extern M2C_UNK data_02097d14;
extern M2C_UNK data_02097d40;
extern M2C_UNK data_020b3868;

s32 func_02030c64(void *arg0) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 var_r1;
    s32 *obj;

    if (M2C_FIELD(arg0, s32 *, 0x1C4) == 0) {
        func_0202ce80(0, &data_02097cc4);
        func_02031694(arg0, -1);
        return 0;
    }
    temp_r0 = func_02032fc0(M2C_FIELD(arg0, s32 *, 0x10), &sp0);
    if ((temp_r0 == 0) || (sp0 != 0)) {
        func_0202ce80(0, &data_02097d14);
        func_02031694(arg0, -3);
        return 0;
    }
    func_02033d3c(temp_r0, arg0, &data_020b3868);
    obj       = M2C_FIELD(arg0, s32 *, 0x1C4);
    temp_r0_3 = (*(s32(**)(s32 *, s32 *))(*(s32 **) obj))(obj, &sp0);
    if ((temp_r0_3 == 0) || (sp0 != 0)) {
        func_0202ce80(0, &data_02097d40);
        func_02031694(arg0, -3);
        return 0;
    }
    func_02033d7c(temp_r0, temp_r0_3, &data_020b3868);
    var_r1 = temp_r0;
    if (temp_r0 != 0) {
        var_r1 = temp_r0 + 4;
    }
    func_02030d68(arg0, var_r1, &data_020b3868);
    return temp_r0;
}
