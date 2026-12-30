#include "m2c.h"

void func_0208a258();
void func_0207f37c();
s32 func_020cd174();
s32 func_020b5110();
s32 func_0208a12c();
s32 func_0208a1b4();
s32 func_0200af88();
void func_0207d984();
extern M2C_UNK data_020e1e24;
extern M2C_UNK data_020f994c;
extern M2C_UNK data_020fdd18;
extern M2C_UNK data_02100e98;
extern M2C_UNK data_02102044;

void func_0207dbb0(void *arg0, s32 arg1) {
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
            func_0208a258(&data_02102044, 1, (s32) (u8) temp_r2);
            ((struct {
                u8 p[0x33C];
                s16 v[1];
            } *) (arg0))
                ->v[var_r7] = -1;
        }
        var_r7 += 1;
    } while ((s32) var_r7 < 3);
    func_0207f37c(arg0 + 0x348, 0);
    M2C_FIELD(arg0, s16 *, 0x31C) = 0;
    switch (arg1) {                                 /* irregular */
        case 0:
            if (func_020cd174() == 0) {
                M2C_FIELD(arg0, s16 *, 0x33C) = (s16) func_0208a12c(&data_02102044, 1, 0x18, 0xA8, &data_020f994c,
                                                                    /* extra? */ func_020b5110(&data_02100e98, 0x2B));
                M2C_FIELD(arg0, s16 *, 0x33E) =
                    (s16) func_0208a1b4(&data_02102044, 1, 0xB8, &data_020f994c, /* extra? */ &data_020e1e24);
                return;
            }
            if (func_0200af88(&data_020fdd18) != 0) {
                M2C_FIELD(arg0, s16 *, 0x31C) = 1;
            } else {
                M2C_FIELD(arg0, s16 *, 0x31C) = 2;
            }
            func_0207d984(arg0, 0x2B, 0x2C, 0x2D, (s32) M2C_FIELD(arg0, s16 *, 0x31C));
            return;
        case 1:
            if (M2C_FIELD(arg0, u8 *, 0x31E) != 0) {
                M2C_FIELD(arg0, s16 *, 0x31C) = 1;
            } else {
                M2C_FIELD(arg0, s16 *, 0x31C) = 2;
            }
            func_0207d984(arg0, 0x2E, 0x2F, 0x30, (s32) M2C_FIELD(arg0, s16 *, 0x31C));
            return;
    }
}
