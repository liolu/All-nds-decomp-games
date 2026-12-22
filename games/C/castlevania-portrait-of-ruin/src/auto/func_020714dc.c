/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                      /* extern */
s32 func_020217c8(); /* extern */
M2C_UNK func_020715a4();                      /* extern */
M2C_UNK func_ov000_021dca34();           /* extern */
extern s32 data_0213d8ac;
extern M2C_UNK data_ov007_022bce48;
extern M2C_UNK data_ov007_022c9280;

void func_020714dc(void *arg0) {
    func_ov000_021dca34(M2C_FIELD(arg0, u8 *, 0x132), 2);
    if (func_020217c8(arg0, data_0213d8ac, &data_ov007_022c9280, &data_ov007_022bce48) == 0) {
        func_02012cbc(arg0);
        return;
    }
    func_020715a4(arg0);
}
