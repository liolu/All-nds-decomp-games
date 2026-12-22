/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020167e8();                      /* extern */
M2C_UNK func_020cef24();     /* extern */
extern M2C_UNK data_0213f860;

void func_02015c90(void *arg0) {
    void *temp_r0;

    M2C_FIELD(arg0, s16 *, 0x1A4) = 0;
    temp_r0                       = M2C_FIELD(arg0, void **, 0x530);
    if (temp_r0 != NULL) {
        func_020cef24(&data_0213f860, M2C_FIELD(temp_r0, s32 *, 0x64), 1);
    }
    func_020167e8(arg0);
}
