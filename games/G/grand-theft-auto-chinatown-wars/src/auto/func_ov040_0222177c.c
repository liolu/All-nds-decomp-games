/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a6ff0();                   /* extern */
M2C_UNK func_020a7298();              /* extern */
M2C_UNK func_020ab69c();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;

void func_ov040_0222177c(void *arg0) {
    func_020af454();
    if (M2C_FIELD(arg0, u8 *, 0x34) != 0) {
        func_020a6ff0(&data_021ec67c);
    }
    func_020a3b24(0, 1);
    func_020ab69c(&data_021ebfe3);
    func_020a7298(&data_021ec67c, 1);
}
