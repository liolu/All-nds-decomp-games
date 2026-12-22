/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02018b00();                         /* extern */
M2C_UNK func_0201b9c8();             /* extern */
extern M2C_UNK data_02134ca0;

void func_02019754(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    if (func_02018b00(0xC) == 0) {
        return;
    }
    M2C_FIELD(&data_02134ca0, s16 *, 0xBC) = 0;
    M2C_FIELD(&data_02134ca0, s16 *, 0xBE) = 0;
    func_0201b9c8(arg0, 0x17);
}
