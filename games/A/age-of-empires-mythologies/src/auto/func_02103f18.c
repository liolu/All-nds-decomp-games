/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02102974();                   /* extern */
extern M2C_UNK data_02152f68;
extern M2C_UNK data_02152f80;

void func_02103f18(s32 arg0, s32 arg1) {
    if (arg1 == 1) {
        func_02102974(&data_02152f80);
        return;
    }
    func_02102974(&data_02152f68);
}
