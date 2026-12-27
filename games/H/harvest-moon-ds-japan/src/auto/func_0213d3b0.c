/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021461c0();                /* extern */
extern s32 data_022c08e0;

void func_0213d3b0(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_021461c0(arg0, 0);
    data_022c08e0 &= ~arg0;
}
