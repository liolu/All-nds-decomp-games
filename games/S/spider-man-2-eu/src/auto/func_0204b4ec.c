/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201f5b0();                  /* extern */
M2C_UNK func_0201fe80();                   /* extern */
M2C_UNK func_02045504();   /* extern */
M2C_UNK func_0204a304();                     /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_02128e80;
extern M2C_UNK data_0215ec8c;
extern s32 data_021631d0;

M2C_UNK **func_0204b4ec(M2C_UNK **arg0) {
    *arg0 = &data_02128e80;
    func_02045504(1, 0, 1);
    func_0204a304(0);
    func_0201fe80(&data_0215ec8c);
    data_021631d0 = 0;
    func_0201f5b0(arg0);
    func_02059e0c(arg0);
    return arg0;
}
