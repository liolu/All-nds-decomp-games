/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02110b94();                      /* extern */
s32 func_0211c718();                  /* extern */
s32 func_0211c9e8();                   /* extern */
M2C_UNK func_0211cd00();     /* extern */
s32 func_02145878();                                /* extern */
extern M2C_UNK data_0216efd8;
extern M2C_UNK data_0216efe0;
extern M2C_UNK data_0216efe4;
extern s32 data_021f2ca0;

void func_0211ca40(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r1;

    func_0211c718(arg0, &data_0216efd8);
    temp_r4 = func_02145878();
    func_0211c718(arg0, &data_0216efe0);
    temp_r7 = func_02145878();
    temp_r6 = func_0211c718(arg0, &data_0216efe4);
    temp_r0 = func_0211c9e8(0, temp_r7, 0);
    if (temp_r0 != -1) {
        M2C_FIELD(func_02110b94(data_021f2ca0, temp_r0), s32 *, 8) = temp_r4;
        if (temp_r4 > 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        func_0211cd00(temp_r0, var_r1, 0, temp_r6, 0);
    }
}
