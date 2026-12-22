/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207e850();                             /* extern */
s32 func_0207e87c();                             /* extern */
s32 func_0207e8a8();                             /* extern */
M2C_UNK func_0207eb28();                            /* extern */
M2C_UNK func_0207edcc();                         /* extern */
M2C_UNK func_02098388();                            /* extern */
M2C_UNK func_02098420();                            /* extern */
extern M2C_UNK data_021470fc;

s32 func_0207ebac(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    func_0207eb28();
    func_02098420();
    temp_r0_3 = func_0207e850(arg0);
    if (temp_r0_3 == 0) {
        func_02098388();
        return temp_r0_3;
    }
    temp_r0_2 = func_0207e87c(arg0);
    if (temp_r0_2 == 0) {
        func_02098388();
        return temp_r0_2;
    }
    func_02098388();
    temp_r0 = func_0207e8a8(arg0);
    if (temp_r0 == 0) {
        return temp_r0;
    }
    func_0207edcc(arg0);
    M2C_FIELD(&data_021470fc, s32 *, 0x80) = arg0;
    return temp_r0;
}
