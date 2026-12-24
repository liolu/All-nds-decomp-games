#include "m2c.h"

M2C_UNK func_02030574();                         /* extern */
M2C_UNK func_020bda24();                            /* extern */
M2C_UNK func_020bdc70();                     /* extern */
M2C_UNK func_020bdec4();                     /* extern */
M2C_UNK func_020c3780();  /* extern */
extern s32 data_020fd6d4;

void func_0202f188(s32 arg0) {
    func_020bda24();
    func_020bdc70(2);
    if (data_020fd6d4 != 0) {
        func_020c3780(0, data_020fd6d4, 0x06820000, 0x8000);
    }
    func_020bdec4(3);
    func_02030574(arg0 + 4);
}
