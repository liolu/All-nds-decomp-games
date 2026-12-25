#include "m2c.h"

M2C_UNK func_0209a0c0();              /* extern */
extern M2C_UNK data_020f4988;
extern M2C_UNK data_020f4998;
extern M2C_UNK data_020f49a8;
extern M2C_UNK data_020f49b8;
extern M2C_UNK data_020f49c4;
extern M2C_UNK data_020f49cc;

void func_0205d130(void *arg0) {
    s32 var_r5;

    func_0209a0c0(&data_020f4988, M2C_FIELD(arg0, s16 *, 4));
    func_0209a0c0(&data_020f4998, M2C_FIELD(arg0, s16 *, 0));
    func_0209a0c0(&data_020f49a8, M2C_FIELD(arg0, s16 *, 2));
    func_0209a0c0(&data_020f49b8);
    var_r5 = 0;
    do {
        func_0209a0c0(&data_020f49c4, ((struct {
                                          u8 p[6];
                                          u16 v[1];
                                      } *) (arg0))
                                          ->v[var_r5]);
        var_r5 += 1;
    } while (var_r5 < 8);
    func_0209a0c0(&data_020f49cc);
}
