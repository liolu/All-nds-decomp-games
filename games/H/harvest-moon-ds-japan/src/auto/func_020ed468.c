/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02145b04(); /* extern */
extern u8 data_022bd340;
extern M2C_UNK data_022bd368;
extern M2C_UNK data_022bd3c8;

void func_020ed468(void) {
    if (data_022bd340 == 0) {
        return;
    }
    data_022bd340 = 0;
    func_02145b04(&data_022bd368, &data_022bd3c8, 0x60);
}
