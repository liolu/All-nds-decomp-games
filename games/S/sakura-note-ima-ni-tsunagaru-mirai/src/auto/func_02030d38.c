#include "m2c.h"

M2C_UNK func_01ffee04();                   /* extern */
s32 func_0202be10();                                /* extern */
M2C_UNK func_02031310();                            /* extern */
M2C_UNK func_02033100();                            /* extern */
M2C_UNK func_0206ef28();                            /* extern */
M2C_UNK func_0206ef34();                            /* extern */
extern M2C_UNK data_021bca48;

void func_02030d38(void) {
    if (func_0202be10() != 0) {
        func_0206ef28();
        func_01ffee04(&data_021bca48);
        func_0206ef34();
    }
    func_02033100();
    func_02031310();
    *(s32 *) 0x04000540 = 0;
}
