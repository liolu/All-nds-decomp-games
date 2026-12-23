/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02160b68();              /* extern */
M2C_UNK func_02160f54();                         /* extern */
M2C_UNK func_02161220();                    /* extern */
M2C_UNK func_0216b044();                            /* extern */
extern M2C_UNK func_021611f4;

void func_02161290(s32 arg0) {
    if (arg0 == 0) {
        func_0216b044();
    }
    func_02161220(0, 0);
    func_02160f54(arg0);
    func_02160b68(&func_021611f4, 0);
}
