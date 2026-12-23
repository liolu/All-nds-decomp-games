/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205adc0();                            /* extern */
s32 func_0206c3fc();                             /* extern */
extern s32 data_021118a4;

void func_0205ae18(void) {
    if ((data_021118a4 == 0) && (func_0206c3fc(0xA8) != 0)) {
        func_0205adc0();
    }
}
