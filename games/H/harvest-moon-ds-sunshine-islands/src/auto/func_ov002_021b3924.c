#include "m2c.h"

s32 func_ov002_021a7ab8();                   /* extern */
M2C_UNK func_ov002_021b3a04(); /* extern */
M2C_UNK func_ov002_021b413c(); /* extern */
M2C_UNK func_ov002_021b42ac(); /* extern */
M2C_UNK func_ov002_021b43cc(); /* extern */
M2C_UNK func_ov002_021b45a0(); /* extern */
M2C_UNK func_ov002_021b49d0(); /* extern */
M2C_UNK func_ov002_021b55e8();               /* extern */
M2C_UNK func_ov002_021b561c();                      /* extern */
M2C_UNK func_ov002_021b5680();               /* extern */
M2C_UNK func_ov002_021b56ac();               /* extern */
M2C_UNK func_ov002_021b56e4();               /* extern */
M2C_UNK func_ov002_021b5748();               /* extern */

void func_ov002_021b3924(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    func_ov002_021b561c();
    func_ov002_021b55e8(arg0);
    func_ov002_021b5680(arg0);
    func_ov002_021b56ac(arg0);
    func_ov002_021b56e4(arg0);
    func_ov002_021b5748(arg0);
    temp_r0 = func_ov002_021a7ab8(arg0);
    func_ov002_021b45a0(arg0, arg1, temp_r0);
    func_ov002_021b49d0(arg0, arg1, temp_r0);
    func_ov002_021b43cc(arg0, arg1, temp_r0);
    func_ov002_021b42ac(arg0, arg1, temp_r0);
    func_ov002_021b413c(arg0, arg1, temp_r0);
    func_ov002_021b3a04(arg0, arg1, temp_r0);
}
