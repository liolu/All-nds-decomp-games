/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201ffec();              /* extern */
extern M2C_UNK data_0215ee20;
extern M2C_UNK data_0215efb4;

void func_02015510(void *arg0) {
    s32 var_r1;
    s32 var_r1_2;

    if (M2C_FIELD(arg0, u8 *, 0x2E) != 0) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (var_r1 == 0) {
            var_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 8);
        }
        func_0201ffec(&data_0215efb4, var_r1);
        return;
    }
    var_r1_2 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (var_r1_2 == 0) {
        var_r1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 8);
    }
    func_0201ffec(&data_0215ee20, var_r1_2);
}
