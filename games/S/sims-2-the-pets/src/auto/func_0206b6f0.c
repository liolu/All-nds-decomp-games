/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202ee08();              /* extern */
void *func_02031d84();                       /* extern */
M2C_UNK func_020340c0(); /* extern */
void *func_0203c9c8();               /* extern */
extern M2C_UNK data_0211cae0;
extern M2C_UNK data_0213a1f8;

void func_0206b6f0(M2C_UNK arg0, M2C_UNK arg1) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *var_r4;

    if (M2C_FIELD(&data_0213a1f8, s32 *, 0x34) & 4) {
        temp_r0 = func_02031d84(0x60);
        if (temp_r0 == NULL) {
            return;
        }
        func_020340c0(temp_r0, arg0, arg1, 0);
        return;
    }
    temp_r0_2 = func_02031d84(0x2A0);
    var_r4    = temp_r0_2;
    if (var_r4 != NULL) {
        var_r4 = func_0203c9c8(temp_r0_2, 2);
    }
    if (var_r4 != NULL) {
        M2C_FIELD(var_r4, s32 *, 0x29C) = func_0202ee08(&data_0211cae0, arg1);
    }
    temp_r0_3 = func_02031d84(0x60);
    if (temp_r0_3 == NULL) {
        return;
    }
    func_020340c0(temp_r0_3, arg0, arg1, 0);
}
