/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020da8c8();                          /* extern */
M2C_UNK func_ov005_0233a7c4();                   /* extern */
extern M2C_UNK data_ov005_0235df9c;

void func_020c6830(u32 arg0) {
    if ((arg0 >= 0x101U) && (arg0 < 0x10DU)) {
        func_020da8c8((u8) (arg0 - 0x101));
        return;
    }
    func_ov005_0233a7c4(*((M2C_UNK *) ((s8 *) &data_ov005_0235df9c + (arg0 * 0xA0))));
}
