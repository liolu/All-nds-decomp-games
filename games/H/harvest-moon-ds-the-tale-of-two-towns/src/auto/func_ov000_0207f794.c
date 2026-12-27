/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02014d0c();                      /* extern */
s32 func_020154f4();                       /* extern */
s32 func_02015530();                       /* extern */
extern void *data_ov000_0208ed20;
extern M2C_UNK func_ov000_0207f888;

s32 func_ov000_0207f794(void) {
    M2C_FIELD(data_ov000_0208ed20, s8 *, 0x1E5C) = 1;
    func_02014d0c(data_ov000_0208ed20 + 0x168C);
    if (M2C_FIELD(data_ov000_0208ed20, u16 *, 0x168C) != 2) {
        if (func_020154f4(&func_ov000_0207f888) != 2) {
            return 0;
        }
        do {
            func_02014d0c(data_ov000_0208ed20 + 0x168C);
        } while (M2C_FIELD(data_ov000_0208ed20, u16 *, 0x168C) != 2);
        goto block_4;
    }
block_4:
    if (func_02015530(&func_ov000_0207f888) != 2) {
        return 0;
    }
    return 1;
}
