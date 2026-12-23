/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02080e50();                         /* extern */
M2C_UNK func_02080e5c();                         /* extern */
M2C_UNK func_02082c88();                         /* extern */
M2C_UNK func_0208a4d4();         /* extern */
extern M2C_UNK data_020d0120;
extern M2C_UNK data_020d0138;

void func_020827ec(void) {
    if (M2C_FIELD(&data_020d0120, s32 *, 8) != 0) {
        func_02080e5c(0);
        func_02080e50(0);
        func_0208a4d4(0, &data_020d0138, 0x2C);
        func_02082c88(M2C_FIELD(&data_020d0120, s32 *, 8));
        M2C_FIELD(&data_020d0120, s32 *, 8) = 0;
    }
}
