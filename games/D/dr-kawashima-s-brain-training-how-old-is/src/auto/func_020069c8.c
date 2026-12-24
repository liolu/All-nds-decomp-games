/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK _Z24EnableSpecificInterruptsj();     /* extern */
M2C_UNK func_02004ea4();          /* extern */
M2C_UNK func_0200686c();                     /* extern */
extern u16 data_020d650c;
extern s32 data_020d6510;
extern M2C_UNK data_020d6514;
extern M2C_UNK func_02006934;

void func_020069c8(void) {
    if (data_020d650c != 0) {
        return;
    }
    data_020d650c = 1;
    func_0200686c(0);
    M2C_FIELD(&data_020d6514, s32 *, 0) = 0;
    M2C_FIELD(&data_020d6514, s32 *, 4) = 0;
    *(s16 *) 0x04000102                 = 0;
    *(s16 *) 0x04000100                 = 0;
    *(s16 *) 0x04000102                 = 0xC1;
    func_02004ea4(8, &func_02006934);
    _Z24EnableSpecificInterruptsj(8);
    data_020d6510 = 0;
}
