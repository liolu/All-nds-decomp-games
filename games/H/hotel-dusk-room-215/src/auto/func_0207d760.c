#include "m2c.h"

void func_02089ed4();
void func_0207ef2c();
s32 func_020cce88();
s32 func_020b4df0();
s32 func_02089d68();
s32 func_02089df0();
s32 func_0200af6c();
void func_0207d534();
extern M2C_UNK data_020e1a88;
extern M2C_UNK data_020f9158;
extern M2C_UNK data_020fd82c;
extern M2C_UNK data_02100998;
extern M2C_UNK data_02101b44;

void func_0207d760(void *arg0, s32 arg1) {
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
            func_02089ed4(&data_02101b44, 1, (s32) (u8) temp_r2);
            ((struct {
                u8 p[0x33C];
                s16 v[1];
            } *) (arg0))
                ->v[var_r7] = -1;
        }
        var_r7 += 1;
    } while ((s32) var_r7 < 3);
    func_0207ef2c(arg0 + 0x348, 0);
    M2C_FIELD(arg0, s16 *, 0x31C) = 0;
    switch (arg1) {                                 /* irregular */
        case 0:
            if (func_020cce88() == 0) {
                M2C_FIELD(arg0, s16 *, 0x33C) = (s16) func_02089d68(&data_02101b44, 1, 0x18, 0xA8, &data_020f9158,
                                                                    /* extra? */ func_020b4df0(&data_02100998, 0x2B));
                M2C_FIELD(arg0, s16 *, 0x33E) =
                    (s16) func_02089df0(&data_02101b44, 1, 0xB8, &data_020f9158, /* extra? */ &data_020e1a88);
                return;
            }
            if (func_0200af6c(&data_020fd82c) != 0) {
                M2C_FIELD(arg0, s16 *, 0x31C) = 1;
            } else {
                M2C_FIELD(arg0, s16 *, 0x31C) = 2;
            }
            func_0207d534(arg0, 0x2B, 0x2C, 0x2D, (s32) M2C_FIELD(arg0, s16 *, 0x31C));
            return;
        case 1:
            if (M2C_FIELD(arg0, u8 *, 0x31E) != 0) {
                M2C_FIELD(arg0, s16 *, 0x31C) = 1;
            } else {
                M2C_FIELD(arg0, s16 *, 0x31C) = 2;
            }
            func_0207d534(arg0, 0x2E, 0x2F, 0x30, (s32) M2C_FIELD(arg0, s16 *, 0x31C));
            return;
    }
}
