#include "m2c.h"

M2C_UNK func_0209a0c8();              /* extern */
extern M2C_UNK data_020f46a0;
extern M2C_UNK data_020f46b0;
extern M2C_UNK data_020f46c0;
extern M2C_UNK data_020f46d0;
extern M2C_UNK data_020f46dc;
extern M2C_UNK data_020f46e4;

void func_0205d5b0(void *arg0) {
    s32 var_r5;

    func_0209a0c8(&data_020f46a0, M2C_FIELD(arg0, s16 *, 4));
    func_0209a0c8(&data_020f46b0, M2C_FIELD(arg0, s16 *, 0));
    func_0209a0c8(&data_020f46c0, M2C_FIELD(arg0, s16 *, 2));
    func_0209a0c8(&data_020f46d0);
    var_r5 = 0;
    do {
        func_0209a0c8(&data_020f46dc, ((struct {
                                          u8 p[6];
                                          u16 v[1];
                                      } *) (arg0))
                                          ->v[var_r5]);
        var_r5 += 1;
    } while (var_r5 < 8);
    func_0209a0c8(&data_020f46e4);
}
