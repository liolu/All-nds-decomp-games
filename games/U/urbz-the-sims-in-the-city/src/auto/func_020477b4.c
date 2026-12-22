/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204e028();   /* extern */
M2C_UNK func_02097b58();                     /* extern */
extern s32 data_027c0004;
extern M2C_UNK data_027c00c8;

void func_020477b4(void) {
    if (*((M2C_UNK *) ((s8 *) &data_027c00c8 + (data_027c0004 * 0x8C))) == 5) {
        func_0204e028(5, 1, 0);
    } else {
        func_0204e028(0x22, 1, 0);
    }
    func_02097b58(2);
}
