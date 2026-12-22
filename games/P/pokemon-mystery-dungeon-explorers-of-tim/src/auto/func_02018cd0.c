#include "m2c.h"

M2C_UNK func_0200b3a0();           /* extern */
s8 func_02018d3c();                               /* extern */
extern M2C_UNK data_0208e00c;
extern M2C_UNK data_020a83e8;

void func_02018cd0(s8 arg0) {
    if (arg0 == -1) {
        return;
    }
    func_0200b3a0(&data_0208e00c, M2C_FIELD(&data_020a83e8, s8 *, 0), arg0);
    M2C_FIELD(&data_020a83e8, s8 *, 0) = arg0;
    M2C_FIELD(&data_020a83e8, s8 *, 1) = func_02018d3c(arg0);
}
