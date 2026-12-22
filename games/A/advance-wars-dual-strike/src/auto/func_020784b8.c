/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02023d00();                     /* extern */
M2C_UNK func_02103194();            /* extern */
M2C_UNK func_0210488c();                            /* extern */
s32 func_02104ef4();                                /* extern */
M2C_UNK func_02124e58();                    /* extern */
extern M2C_UNK data_0217d584;
extern M2C_UNK data_022cc04c;

void func_020784b8(M2C_UNK arg0) {
    void *temp_r4;

    temp_r4 = func_02023d00(&data_0217d584);
    func_0210488c();
    func_02124e58(func_02104ef4(), (M2C_FIELD(temp_r4, u16 *, 0x52) * 0x21) + (s32) &data_022cc04c);
    func_02103194(arg0, 0x10);
}
