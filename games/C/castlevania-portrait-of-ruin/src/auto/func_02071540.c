/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                      /* extern */
s32 func_020217c8(); /* extern */
M2C_UNK func_020715a4();                      /* extern */
M2C_UNK func_ov000_021dca34();           /* extern */
extern s32 data_0213d8b0;
extern M2C_UNK data_ov007_022bcc44;
extern M2C_UNK data_ov007_022c9274;

void func_02071540(void *arg0) {
    func_ov000_021dca34(M2C_FIELD(arg0, u8 *, 0x132), 2);
    if (func_020217c8(arg0, data_0213d8b0, &data_ov007_022c9274, &data_ov007_022bcc44) == 0) {
        func_02012cbc(arg0);
        return;
    }
    func_020715a4(arg0);
}
