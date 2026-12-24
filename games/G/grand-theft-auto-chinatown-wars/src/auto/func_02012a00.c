/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02052f40();
void func_02011128();
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1a3c;

void func_02012a00(void) {
    if ((M2C_FIELD(&data_021e1a3c, s32 *, 4) == 0) || (func_02052f40((s32) &data_021e1a3c) != 0x22)) {
        func_02011128((s32) &data_021818e4, 0x300, 0x7F);
    }
}
