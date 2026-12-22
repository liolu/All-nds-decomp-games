/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0201bc30();                /* extern */
extern s16 data_02132d8c;

void func_02029a00(void) {
    if ((s32) data_02132d8c <= 0) {
        data_02132d8c = 3;
        func_0201bc30(0x131, 0x100);
    }
}
