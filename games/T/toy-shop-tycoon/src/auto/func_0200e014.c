#include "m2c.h"

M2C_UNK func_02006ec0();                            /* extern */
extern s16 data_0208446c;

void func_0200e014(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_0208446c = 1;
        return;
    }
    func_02006ec0();
}
