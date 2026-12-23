/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02083480();                         /* extern */
M2C_UNK func_0208ad24();                   /* extern */
M2C_UNK func_0208ad78();                   /* extern */
extern M2C_UNK data_020cecf4;

void func_02082b24(s32 arg0) {
    func_0208ad24(&data_020cecf4);
    func_02083480(arg0);
    func_0208ad78(&data_020cecf4);
}
