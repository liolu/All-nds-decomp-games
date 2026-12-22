/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020216b0(); /* extern */
M2C_UNK func_02075510();                      /* extern */
M2C_UNK func_ov000_021dca34();           /* extern */
extern M2C_UNK data_020c59bc;
extern s32 data_0213d86c;
extern M2C_UNK data_ov007_022be0e4;

void func_02075438(void *arg0) {
    func_ov000_021dca34(M2C_FIELD(arg0, u8 *, 0x132), 2);
    if (func_020216b0(arg0, data_0213d86c, &data_020c59bc, &data_ov007_022be0e4, 1) == 0) {
        return;
    }
    func_02075510(arg0);
}
