/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020524cc();
void func_0204e410();
extern s32 data_020b8b98;
extern M2C_UNK data_020b8bd0;

void func_02062ce0(void) {
    func_020524cc(data_020b8b98, 0);
    if (M2C_FIELD(&data_020b8bd0, s32 *, 8) != 0) {
        func_0204e410(M2C_FIELD(&data_020b8bd0, s32 *, 8));
        M2C_FIELD(&data_020b8bd0, s32 *, 8) = 0;
    }
    if (M2C_FIELD(&data_020b8bd0, void ***, 0xC) == 0) {
        return;
    }
    M2C_FIELD(*M2C_FIELD(&data_020b8bd0, void ***, 0xC), M2C_UNK(**)(), 0x28)(M2C_FIELD(&data_020b8bd0, void ***, 0xC));
    M2C_FIELD(&data_020b8bd0, void ***, 0xC) = NULL;
}
