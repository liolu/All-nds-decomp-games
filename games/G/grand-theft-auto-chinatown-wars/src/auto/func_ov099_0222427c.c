/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_ov099_02226cfc();                          /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov099_02228230;

void func_ov099_0222427c(s32 arg0) {
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    if (func_ov099_02226cfc() != 0) {
        func_020a8364(&data_021ec7a8, 0x4C5, 0, 0xD2, 0, 1, 1, 1);
    } else {
        func_020a8364(&data_021ec7a8, 0x4D0, 0, 0xD2, 0, 1, 1, 1);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov099_02228230));
}
