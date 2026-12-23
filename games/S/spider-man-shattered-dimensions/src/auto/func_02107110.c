/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_021070bc();                                /* extern */
M2C_UNK func_02107154();                            /* extern */
M2C_UNK func_0210e5e4();                         /* extern */
s32 func_0210f2ec();                                /* extern */
extern s32 data_02164ffc;

void func_02107110(s32 arg0) {
    if (func_021070bc() & arg0) {
        func_02107154();
        if (!(func_021070bc() & 0x20)) {
            do {
                if ((data_02164ffc != 0) && (func_0210f2ec() != 0)) {
                    func_0210e5e4(1);
                }
            } while (!(func_021070bc() & 0x20));
        }
    }
}
