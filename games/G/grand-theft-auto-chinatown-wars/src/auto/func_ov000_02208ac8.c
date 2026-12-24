/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
s32 func_020a1590();            /* extern */
s32 func_020a15a0();            /* extern */
s32 func_020b3954();                  /* extern */
M2C_UNK func_020be2d0();        /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;

s32 func_ov000_02208ac8(s32 *arg0) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;
    s32 var_r4;

    func_020be2d0(&sp8, &data_021ebfe9);
    var_r4 = 0;
    func_02001970(&sp4, 0x6000);
    if (func_020a1590(&sp8, &sp4) != 0) {
        func_02001970(&sp0, 0x12000);
        if (func_020a15a0(&sp8, &sp0) != 0) {
            var_r4 = 1;
        }
    }
    if (((((struct {
              u8 p[0xC];
              s32 v[1];
          } *) (arg0))
              ->v[func_020b3954(&data_021ebff0, *arg0)] == 0) ||
         ((((struct {
               u8 p[0xC];
               s32 v[1];
           } *) (arg0))
               ->v[func_020b3954(&data_021ebff0, *arg0)] == 1) &&
          (var_r4 != 0)) ||
         ((((struct {
               u8 p[0xC];
               s32 v[1];
           } *) (arg0))
               ->v[func_020b3954(&data_021ebff0, *arg0)] == 2) &&
          (var_r4 == 0))) &&
        (((struct {
             u8 p[0x48];
             s32 v[1];
         } *) (arg0))
             ->v[func_020b3954(&data_021ebff0, *arg0)] == 0)) {
        return 1;
    }
    return 0;
}
