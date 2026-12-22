/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0206062c();                   /* extern */
M2C_UNK func_02062dd8();                   /* extern */
M2C_UNK func_0206769c();                   /* extern */
s32 func_02086084();                  /* extern */
M2C_UNK func_0208ab84();                      /* extern */
M2C_UNK func_0208ca20();                      /* extern */
M2C_UNK func_02090844();                   /* extern */
s32 func_02093850();                       /* extern */
M2C_UNK func_020b3690();                   /* extern */
M2C_UNK func_020b9e78();                   /* extern */
extern M2C_UNK data_02102db8;
extern M2C_UNK data_021048ec;
extern s32 data_02105278;
extern M2C_UNK data_02109840;
extern M2C_UNK data_0210e070;
extern s32 data_027e02a8;
extern M2C_UNK data_027e03a0;
extern M2C_UNK data_027e0864;
extern M2C_UNK data_027e0bd0;

void func_0208c904(void *arg0) {
    s32 var_r0;

    if (data_027e02a8 & 3) {
        return;
    }
    if ((func_02086084(&data_02105278, 2) != 0) || (data_02105278 & 2)) {
        func_0206062c(&data_027e03a0);
    }
    func_02090844(&data_02109840);
    func_0206769c(&data_027e0864);
    func_020b3690(&data_027e0bd0);
    if (M2C_FIELD(arg0, s32 *, 8) != 0x10) {
        func_0208ab84(arg0 + 0x2C);
    }
    func_02062dd8(&data_021048ec);
    func_020b9e78(&data_0210e070);
    if (M2C_FIELD(&data_02102db8, void **, 4) != NULL) {
        var_r0 = M2C_FIELD(M2C_FIELD(&data_02102db8, void **, 4), s32 *, 4);
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0x1E) {
        return;
    }
    if (func_02093850(&data_02109840) == 0) {
        return;
    }
    func_0208ca20(arg0);
}
