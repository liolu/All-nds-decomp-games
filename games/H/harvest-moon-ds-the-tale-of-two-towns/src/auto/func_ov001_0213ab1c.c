/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025da8(); /* extern */
s32 func_ov001_020e3164();                          /* extern */
s32 func_ov001_020e3234();                          /* extern */
s32 func_ov001_020e3308();                          /* extern */
s32 func_ov001_020e33d4();                          /* extern */
s32 func_ov001_020e3488();                          /* extern */
s32 func_ov001_020e3580();                          /* extern */
s32 func_ov001_020e3600();                          /* extern */
M2C_UNK func_ov001_0212fd9c();               /* extern */
M2C_UNK func_ov001_021399a4();                      /* extern */
M2C_UNK func_ov001_02139e34();                      /* extern */
M2C_UNK func_ov001_0213a0f8();                      /* extern */
extern M2C_UNK data_ov001_0224eaac;
extern M2C_UNK data_ov001_0224eb0c;
extern M2C_UNK data_ov001_0224ec0c;

void func_ov001_0213ab1c(void) {
    if (func_ov001_020e3164() != 0) {
        func_ov001_0212fd9c(0x15);
    }
    if (func_ov001_020e3234() != 0) {
        func_ov001_0212fd9c(0x16);
    }
    if (func_ov001_020e3308() != 0) {
        func_ov001_0212fd9c(0x70);
    }
    if (func_ov001_020e33d4() != 0) {
        func_ov001_0212fd9c(0x17);
    }
    if (func_ov001_020e3488() != 0) {
        func_ov001_0212fd9c(0x18);
    }
    if (func_ov001_020e3580() != 0) {
        func_ov001_0212fd9c(0x19);
    }
    if (func_ov001_020e3600() != 0) {
        func_ov001_0212fd9c(0x71);
    }
    func_02025da8(&data_ov001_0224ec0c, 0, 0x100);
    func_02025da8(&data_ov001_0224eaac, 0, 0x60);
    func_02025da8(&data_ov001_0224eb0c, 0, 0x100);
    func_ov001_021399a4();
    func_ov001_02139e34();
    func_ov001_0213a0f8();
}
