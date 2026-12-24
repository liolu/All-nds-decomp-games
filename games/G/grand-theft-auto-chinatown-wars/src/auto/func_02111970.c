/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f2b00;

void func_02111970(s32 arg0) {
    if (arg0 != 0) {
        M2C_FIELD(&data_021f2b00, M2C_UNK (**)(), 0xC)(arg0);
    }
}
