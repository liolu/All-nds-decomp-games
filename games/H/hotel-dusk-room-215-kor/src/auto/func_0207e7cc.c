#include "m2c.h"

void func_0208abf0();
void func_0207fc4c();
s32 func_020cc0e4();
s32 func_020b6594();
s32 func_0208aa88();
s32 func_0208ab10();
s32 func_0200ae70();
void func_0207e5a0();
extern M2C_UNK data_020e2848;
extern M2C_UNK data_020f9094;
extern M2C_UNK data_020fdc6c;
extern M2C_UNK data_02100ddc;
extern M2C_UNK data_02101f88;

void func_0207e7cc(void *arg0, s32 arg1) {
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
            func_0208abf0(&data_02101f88, 1, (s32) (u8) temp_r2);
            ((struct {
                u8 p[0x33C];
                s16 v[1];
            } *) (arg0))
                ->v[var_r7] = -1;
        }
        var_r7 += 1;
    } while ((s32) var_r7 < 3);
    func_0207fc4c(arg0 + 0x348, 0);
    M2C_FIELD(arg0, s16 *, 0x31C) = 0;
    switch (arg1) {                                 /* irregular */
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0x31E) != 0) {
                M2C_FIELD(arg0, s16 *, 0x31C) = 1;
            } else {
                M2C_FIELD(arg0, s16 *, 0x31C) = 2;
            }
            func_0207e5a0(arg0, 0x2E, 0x2F, 0x30, (s32) M2C_FIELD(arg0, s16 *, 0x31C));
            return;
    }
}
