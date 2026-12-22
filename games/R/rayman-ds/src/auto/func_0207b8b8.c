/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0207a56c();      /* extern */
M2C_UNK func_0207bc2c();                       /* extern */
s32 *func_0207bc68();                   /* extern */
M2C_UNK func_020a6db8();                   /* extern */
M2C_UNK func_020a6e2c();                   /* extern */
M2C_UNK func_020a6f1c();                  /* extern */
M2C_UNK func_020ac90c();     /* extern */
M2C_UNK func_020ac978();       /* extern */
extern M2C_UNK data_020b9758;
extern M2C_UNK data_020cfa28;

void func_0207b8b8(s32 *arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 *temp_r0;

    func_020a6e2c(&data_020b9758);
    if (arg1 & 0x40000000) {
        func_020ac90c(&data_020cfa28, arg1 ^ 0x40000000, 0);
        func_020a6f1c(&sp0, 4);
        func_020ac978(&data_020cfa28, &sp0, 4);
        temp_r0 = func_0207bc68(sp0, 4);
        func_020a6f1c(temp_r0, sp0);
        func_020ac978(&data_020cfa28, temp_r0, sp0);
        func_0207a56c(temp_r0, arg0, sp0, arg2);
        func_0207bc2c(temp_r0);
    } else {
        func_020ac90c(&data_020cfa28, arg1, 0);
        func_020a6f1c(arg0, arg2);
        func_020ac978(&data_020cfa28, arg0, arg2);
    }
    func_020a6db8(&data_020b9758);
}
