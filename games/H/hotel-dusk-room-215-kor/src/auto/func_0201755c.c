#include "m2c.h"

M2C_UNK func_02004f08();                            /* extern */
M2C_UNK func_0200a718();                   /* extern */
M2C_UNK func_0200a73c();                   /* extern */
M2C_UNK func_02080bd4();          /* extern */
M2C_UNK func_0208a65c(); /* extern */
M2C_UNK func_0208a84c();                   /* extern */
M2C_UNK func_0208ada4();                   /* extern */
M2C_UNK func_0209a464();          /* extern */
M2C_UNK func_020a14bc();                         /* extern */
extern M2C_UNK data_020fe69c;
extern M2C_UNK data_020ff08c;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_021105f8;

s32 func_0201755c(void *arg0) {
    func_0200a73c(&data_020ff08c);
    func_0208ada4(&data_02101f88);
    func_0208a84c(&data_02101f88);
    func_0200a718(&data_020ff08c);
    func_0208a65c(&data_02101f88, 0x100, 0x80, 0);
    func_02080bd4(&data_020fe69c, 0);
    func_020a14bc(arg0 + 4);
    if (M2C_FIELD(arg0, s32 *, 0x36E0) != 0) {
        func_02004f08();
    }
    func_0209a464(&data_021105f8, 0);
    return 1;
}
