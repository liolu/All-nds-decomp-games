/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02025f84();                         /* extern */
M2C_UNK func_020267f8(); /* extern */
extern s32 data_0207c72c;
extern M2C_UNK data_020806f8;
extern M2C_UNK data_0208070c;
extern M2C_UNK data_02080720;
extern M2C_UNK data_02080734;

void func_02054cbc(s32 arg0) {
    func_02025f84(data_0207c72c);
    func_020267f8(arg0 + 0xCC8, 1, &data_020806f8, &data_0208070c, &data_02080720, &data_02080734);
}
