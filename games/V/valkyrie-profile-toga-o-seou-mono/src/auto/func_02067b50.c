/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02029478();
void func_020054ac();
extern M2C_UNK data_020bd6e8;

void func_02067b50(s32 arg0) {
    if (arg0 != 0) {
        func_02029478(1);
        while (M2C_FIELD(&data_020bd6e8, s32 *, 0x2C) != 0) {
        block_6:
            func_020054ac(1);
        }
        if (M2C_FIELD(&data_020bd6e8, u8 *, 2) != 0) {
            goto block_6;
        }
        M2C_FIELD(&data_020bd6e8, s8 *, 1) = 1;
        return;
    }
    M2C_FIELD(&data_020bd6e8, s8 *, 1) = 0;
    func_020054ac(1);
    func_02029478(0);
}
