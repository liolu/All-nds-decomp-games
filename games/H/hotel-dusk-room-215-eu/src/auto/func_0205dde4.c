#include "m2c.h"

M2C_UNK func_0209bc04();              /* extern */
extern M2C_UNK data_020f70a0;
extern M2C_UNK data_020f70b0;
extern M2C_UNK data_020f70c0;
extern M2C_UNK data_020f70d0;
extern M2C_UNK data_020f70dc;
extern M2C_UNK data_020f70e4;

void func_0205dde4(void *arg0) {
    s32 var_r5;

    func_0209bc04(&data_020f70a0, M2C_FIELD(arg0, s16 *, 4));
    func_0209bc04(&data_020f70b0, M2C_FIELD(arg0, s16 *, 0));
    func_0209bc04(&data_020f70c0, M2C_FIELD(arg0, s16 *, 2));
    func_0209bc04(&data_020f70d0);
    var_r5 = 0;
    do {
        func_0209bc04(&data_020f70dc, ((struct {
                                          u8 p[6];
                                          u16 v[1];
                                      } *) (arg0))
                                          ->v[var_r5]);
        var_r5 += 1;
    } while (var_r5 < 8);
    func_0209bc04(&data_020f70e4);
}
