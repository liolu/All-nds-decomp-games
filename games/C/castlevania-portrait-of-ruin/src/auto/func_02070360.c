/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                      /* extern */
s32 func_020216b0(); /* extern */
M2C_UNK func_ov000_021dca34();           /* extern */
extern M2C_UNK data_020c597c;
extern s32 data_0213d880;
extern M2C_UNK data_ov007_022bdbd4;

void func_02070360(void *arg0) {
    func_ov000_021dca34(M2C_FIELD(arg0, u8 *, 0x132), 2);
    if (func_020216b0(arg0, data_0213d880, &data_020c597c, &data_ov007_022bdbd4, 1) != 0) {
        return;
    }
    func_02012cbc(arg0);
}
