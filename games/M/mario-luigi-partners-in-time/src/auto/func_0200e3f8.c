/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02036dd0();                           /* extern */
M2C_UNK func_02037328(); /* extern */
M2C_UNK func_020374c0(); /* extern */
extern M2C_UNK data_020499d0;
extern M2C_UNK data_020499dc;
extern M2C_UNK data_020499e8;

void func_0200e3f8(s32 arg0, s32 arg1) {
    s32 sp14;

    do {

    } while (func_02036dd0(&sp14) != 0);
    *(s32 *) 0x04000440 = 0;
    if (sp14 != 0) {
        *(s32 *) 0x04000448 = sp14;
    }
    *(s32 *) 0x04000454 = 0;
    func_020374c0(0, 0xC000, 0, 0x10000, arg0, arg1, 0x1000, 1, 0);
    func_02037328(&data_020499d0, &data_020499dc, &data_020499e8, 1, 0);
    *(M2C_UNK *) 0x04000440 = 1;
}
