#include "m2c.h"

s32 func_02007dd0();                                /* extern */
M2C_UNK func_02007de4();                         /* extern */
M2C_UNK func_0208d810();          /* extern */
extern M2C_UNK data_02158bbc;

void func_020991ec(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02007dd0();
    func_0208d810(&data_02158bbc, arg0);
    func_02007de4(temp_r4);
}
