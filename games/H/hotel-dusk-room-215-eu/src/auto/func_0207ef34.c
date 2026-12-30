#include "m2c.h"

void func_0208b6e8();
void func_02080740();
s32 func_020cf030();
s32 func_020b6de4();
s32 func_0208b57c();
s32 func_0208b604();
s32 func_0200b034();
void func_0207ed08();
extern M2C_UNK data_020e4624;
extern M2C_UNK data_020fbaa0;
extern M2C_UNK data_02100d0c;
extern M2C_UNK data_02103e78;
extern M2C_UNK data_02105024;

void func_0207ef34(void *arg0, s32 arg1) {
    s16 temp_r2;
    s16 var_r1;
    s16 var_r1_2;
    s16 var_r7;

    var_r7 = 0;
    do {
        temp_r2 = ((struct {
                      u8 p[0x33C];
                      s16 v[1];
                  } *) (arg0))
                      ->v[var_r7];
        if (temp_r2 != -1) {
            func_0208b6e8(&data_02105024, 1, (s32) (u8) temp_r2);
            ((struct {
                u8 p[0x33C];
                s16 v[1];
            } *) (arg0))
                ->v[var_r7] = -1;
        }
        var_r7 += 1;
    } while ((s32) var_r7 < 3);
    func_02080740(arg0 + 0x348, 0);
    M2C_FIELD(arg0, s16 *, 0x31C) = 0;
    switch (arg1) {                                 /* irregular */
        case 0:
            if (func_020cf030() == 0) {
                M2C_FIELD(arg0, s16 *, 0x33C) = (s16) func_0208b57c(&data_02105024, 1, 0x18, 0xA8, &data_020fbaa0,
                                                                    /* extra? */ func_020b6de4(&data_02103e78, 0x2B));
                M2C_FIELD(arg0, s16 *, 0x33E) =
                    (s16) func_0208b604(&data_02105024, 1, 0xB8, &data_020fbaa0, /* extra? */ &data_020e4624);
                return;
            }
            if (func_0200b034(&data_02100d0c) != 0) {
                M2C_FIELD(arg0, s16 *, 0x31C) = 1;
            } else {
                M2C_FIELD(arg0, s16 *, 0x31C) = 2;
            }
            func_0207ed08(arg0, 0x2B, 0x2C, 0x2D, (s32) M2C_FIELD(arg0, s16 *, 0x31C));
            return;
        case 1:
            if (M2C_FIELD(arg0, u8 *, 0x31E) != 0) {
                M2C_FIELD(arg0, s16 *, 0x31C) = 1;
            } else {
                M2C_FIELD(arg0, s16 *, 0x31C) = 2;
            }
            func_0207ed08(arg0, 0x2E, 0x2F, 0x30, (s32) M2C_FIELD(arg0, s16 *, 0x31C));
            return;
    }
}
