/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020216b0(); /* extern */
M2C_UNK func_0206d05c();                      /* extern */
M2C_UNK func_ov000_021dca34();           /* extern */
extern M2C_UNK data_020c582c;
extern s32 data_0213d8a4;
extern M2C_UNK data_ov007_022bd250;

void func_0206cf7c(void *arg0) {
    func_ov000_021dca34(M2C_FIELD(arg0, u8 *, 0x132), 2);
    if (func_020216b0(arg0, data_0213d8a4, &data_020c582c, &data_ov007_022bd250, 1) == 0) {
        return;
    }
    func_0206d05c(arg0);
}
