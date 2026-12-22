/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                      /* extern */
s32 func_020216b0(); /* extern */
M2C_UNK func_02066b60();                      /* extern */
M2C_UNK func_ov000_021dca34();           /* extern */
extern M2C_UNK data_020c56e8;
extern s32 data_0213d800;
extern M2C_UNK data_ov007_022bec80;

void func_02066ae8(void *arg0) {
    func_ov000_021dca34(M2C_FIELD(arg0, u8 *, 0x132), 2);
    if (func_020216b0(arg0, data_0213d800, &data_020c56e8, &data_ov007_022bec80, 1) == 0) {
        if (arg0 == NULL) {
            return;
        }
        func_02012cbc(arg0);
        return;
    }
    func_02066b60(arg0);
}
