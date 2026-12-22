/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_0215ea70;
extern M2C_UNK data_0215ea74;

void func_0201f36c(s32 arg0) {
    s32 temp_ip;

    temp_ip = data_0215ea70;
    if (temp_ip < 8) {
        data_0215ea70                                          = temp_ip + 1;
        *((M2C_UNK *) ((s8 *) &data_0215ea74 + (temp_ip * 4))) = arg0;
    }
}
