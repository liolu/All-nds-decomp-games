#include "m2c.h"

s32 func_01ff8f40();                              /* extern */
void *func_0208dd94();                      /* extern */
M2C_UNK func_0209bb68();           /* extern */
void *func_0209d8a8();                           /* extern */
s32 func_020d0ad4();      /* extern */
extern M2C_UNK data_020ee6a4;
extern M2C_UNK data_020ee6b4;
extern s32 data_020fdb0c;
extern s32 data_020fdb18;
extern s32 data_02118350;

s32 func_02033a38(void *arg0) {
    s32 var_r4;
    void *temp_r0;

    var_r4 = -1;
    temp_r0 =
        func_0208dd94(M2C_FIELD(func_0209d8a8(M2C_FIELD(arg0, s32 *, 0xCC) + 0x1B8), s32 *, 4) + 0x64, data_02118350 - 1);
    func_0209bb68(&data_020ee6a4, temp_r0);
    if ((func_020d0ad4(temp_r0, &data_020ee6b4, 3) == 0) && (func_01ff8f40(M2C_FIELD(temp_r0, s8 *, 3)) != 0) &&
        (func_01ff8f40(M2C_FIELD(temp_r0, s8 *, 4)) != 0)) {
        var_r4 = ((M2C_FIELD(temp_r0, s8 *, 3) - 0x30) * 0xA) + (M2C_FIELD(temp_r0, s8 *, 4) - 0x30);
    }
    data_020fdb18 = -1;
    data_02118350 = -1;
    data_020fdb0c = -1;
    return var_r4;
}
