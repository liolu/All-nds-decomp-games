/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0201b9c8();                            /* extern */
M2C_UNK func_02047444();                            /* extern */
s32 func_02047b5c();                                /* extern */
M2C_UNK func_02047b7c();                            /* extern */
M2C_UNK func_02047b94();                            /* extern */
M2C_UNK func_02047bd4();                            /* extern */
M2C_UNK func_02047c74();                            /* extern */
M2C_UNK func_02047d48();                         /* extern */
M2C_UNK func_020489e0();                            /* extern */
M2C_UNK func_0204be4c();                            /* extern */
M2C_UNK func_0204d780();                            /* extern */
M2C_UNK func_0204e5d4();                            /* extern */
M2C_UNK func_02063928();                            /* extern */
M2C_UNK func_02092bb8();                     /* extern */
M2C_UNK func_020a3708();                     /* extern */
extern s32 data_020c20ac;

void func_0204c5b0(void) {
    s32 temp_r4;

    temp_r4 = data_020c20ac;
    func_02047444();
    func_02063928();
    func_020489e0();
    func_020a3708(0);
    if (func_02047b5c() != 0) {
        func_02047b94();
        func_02047bd4();
        func_02047b7c();
    } else {
        func_02047c74();
        func_02047bd4();
    }
    func_0204d780();
    func_02092bb8(1);
    func_02047d48(5);
    func_0204be4c();
    func_02047d48(temp_r4);
    func_0201b9c8();
    func_0204e5d4();
}
