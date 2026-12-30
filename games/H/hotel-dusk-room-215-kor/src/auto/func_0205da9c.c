#include "m2c.h"

M2C_UNK func_0209bb68();              /* extern */
extern M2C_UNK data_020f4cc0;
extern M2C_UNK data_020f4cd0;
extern M2C_UNK data_020f4ce0;
extern M2C_UNK data_020f4cf0;
extern M2C_UNK data_020f4cfc;
extern M2C_UNK data_020f4d04;

void func_0205da9c(void *arg0) {
    s32 var_r5;

    func_0209bb68(&data_020f4cc0, M2C_FIELD(arg0, s16 *, 4));
    func_0209bb68(&data_020f4cd0, M2C_FIELD(arg0, s16 *, 0));
    func_0209bb68(&data_020f4ce0, M2C_FIELD(arg0, s16 *, 2));
    func_0209bb68(&data_020f4cf0);
    var_r5 = 0;
    do {
        func_0209bb68(&data_020f4cfc, ((struct {
                                          u8 p[6];
                                          u16 v[1];
                                      } *) (arg0))
                                          ->v[var_r5]);
        var_r5 += 1;
    } while (var_r5 < 8);
    func_0209bb68(&data_020f4d04);
}
