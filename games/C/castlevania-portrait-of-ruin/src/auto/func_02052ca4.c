/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02015c70();                     /* extern */
M2C_UNK func_02015f24();                     /* extern */
M2C_UNK func_020164b4();                     /* extern */
M2C_UNK func_0202dd24();                            /* extern */
M2C_UNK func_02055594();                         /* extern */
extern s32 data_020ca580;

void func_02052ca4(void) {
    s32 temp_r4;

    temp_r4 = data_020ca580 + 0x244D8;
    func_0202dd24();
    func_02055594(temp_r4);
    *(s32 *) 0x04001000 &= ~0x1F00;
    func_02015f24(1);
    func_02015c70(1);
    func_020164b4(1);
}
