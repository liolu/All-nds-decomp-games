/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02110b64();                            /* extern */
extern s32 data_021f335c;

void func_02120024(void) {
    if (data_021f335c != 0) {
        func_02110b64();
        data_021f335c = 0;
    }
}
