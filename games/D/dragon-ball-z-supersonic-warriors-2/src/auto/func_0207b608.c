/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02002970();                            /* extern */
M2C_UNK func_02003084();                            /* extern */
M2C_UNK func_02004ffc();                            /* extern */
M2C_UNK func_02008798(s32);                         /* extern */
M2C_UNK func_0200f990();                            /* extern */
M2C_UNK func_0200f9dc();                            /* extern */
M2C_UNK func_0200faa4();                            /* extern */
M2C_UNK func_0200fc60();                            /* extern */
M2C_UNK func_020a4de4(M2C_UNK);                     /* extern */
M2C_UNK func_020a8a28(M2C_UNK, M2C_UNK *);          /* extern */
extern s32 data_020d8d88;
extern M2C_UNK func_02000fd0;

void func_0207b608(void) {
    func_020a8a28(1, &func_02000fd0);
    func_020a4de4(1);
    func_02002970();
    func_02003084();
    func_02004ffc();
    func_0200f9dc();
    func_0200f990();
    func_0200faa4();
    func_0200fc60();
    func_02008798(data_020d8d88);
}
