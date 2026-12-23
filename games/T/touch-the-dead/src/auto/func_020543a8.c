/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208c9b0();                            /* extern */
s32 func_0208c9f8();                       /* extern */
M2C_UNK func_0208ca70();                   /* extern */
M2C_UNK func_0208cbac();                    /* extern */
M2C_UNK func_0208ce40();                         /* extern */
M2C_UNK func_0208ce50();                         /* extern */
extern M2C_UNK data_020cbe80;
extern M2C_UNK data_020cbe8a;

void func_020543a8(void) {
    M2C_FIELD(&data_020cbe80, s16 *, 2) = 1;
    func_0208c9b0();
    if (func_0208c9f8(&data_020cbe8a) != 0) {
        func_0208ca70(&data_020cbe8a);
    }
    func_0208cbac(5, 0x1E);
    func_0208ce40(8);
    func_0208ce50(8);
    M2C_FIELD(&data_020cbe80, s16 *, 0x20) = 0;
    M2C_FIELD(&data_020cbe80, s32 *, 0x28) = 0;
}
