/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02142cdc();                   /* extern */
M2C_UNK func_02144d30();                            /* extern */
M2C_UNK func_02144efc();                            /* extern */
extern s32 data_022c0860;
extern M2C_UNK data_022c0864;

void func_021445b4(void) {
    if (data_022c0860 != 0) {
        return;
    }
    data_022c0860 = 1;
    func_02142cdc(&data_022c0864);
    func_02144d30();
    func_02144efc();
}
