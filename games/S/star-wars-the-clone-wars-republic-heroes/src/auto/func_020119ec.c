/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0200fb3c(); /* extern */
M2C_UNK func_02011b7c();                      /* extern */
M2C_UNK func_02011c58();                      /* extern */
M2C_UNK func_02013878();                 /* extern */
M2C_UNK func_02026ca0();                    /* extern */
M2C_UNK func_020662d4();              /* extern */
s32 func_0206ab28();                             /* extern */
extern M2C_UNK data_020ba0a0;

void func_020119ec(void *arg0) {
    s32 sp10;
    s32 temp_r0;
    s32 var_r1;

    func_02013878(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x69) = 0;
    M2C_FIELD(arg0, s8 *, 0x68) = 0;
    func_02011b7c(arg0);
    func_02011c58(arg0);
    func_02026ca0(M2C_FIELD(arg0, s32 *, 4), 1);
    if (*(u16 *) 0x0400006C == 0x8010) {
        temp_r0 = func_0206ab28(0x1C);
        var_r1  = temp_r0;
        if (var_r1 != 0) {
            sp10   = 0x1000;
            var_r1 = func_0200fb3c(temp_r0, 2, 1, 1, 0xA, arg0, &sp10, 1);
        }
        func_020662d4(&data_020ba0a0, var_r1);
    }
}
