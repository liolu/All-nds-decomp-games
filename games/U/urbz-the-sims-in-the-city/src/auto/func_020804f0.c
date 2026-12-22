/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b5eac();                         /* extern */
M2C_UNK func_020b68d4();                         /* extern */
extern s32 data_027c0004;

void func_020804f0(s32 arg0) {
    if (arg0 == 0x3F) {
        if (data_027c0004 == 0) {
            func_020b5eac(0x0400006C);
            return;
        }
        func_020b5eac(0x0400106C);
        return;
    }
    if (data_027c0004 == 0) {
        func_020b68d4(0x04000050);
        return;
    }
    func_020b68d4(0x04001050);
}
