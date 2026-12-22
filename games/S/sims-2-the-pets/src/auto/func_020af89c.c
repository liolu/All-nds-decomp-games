/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202bce4();           /* extern */
M2C_UNK func_0202ddc8();           /* extern */
M2C_UNK func_02046a18();           /* extern */
M2C_UNK func_0206158c();                   /* extern */
M2C_UNK func_020b0c30();           /* extern */
extern M2C_UNK data_0211be54;
extern M2C_UNK data_0211ca08;
extern M2C_UNK data_0212136c;
extern M2C_UNK data_021280a8;
extern M2C_UNK data_0213a338;

void func_020af89c(s32 arg0, void *arg1) {
    s32 temp_r1;

    if (!(M2C_FIELD(arg1, s32 *, 0xC) & 0x40)) {
        func_0206158c(&data_021280a8);
    }
    if (!(M2C_FIELD(arg1, s32 *, 0xC) & 0x40)) {
        func_0202ddc8(&data_0211ca08, arg1);
    }
    if (!(M2C_FIELD(arg1, s32 *, 0xC) & 0x40)) {
        func_0202bce4(&data_0211be54, arg1);
    }
    temp_r1 = M2C_FIELD(arg1, s32 *, 0xC);
    if ((temp_r1 & 0x40) && !(temp_r1 & 0x80)) {
        func_020b0c30(&data_0213a338, arg1);
    }
    func_02046a18(&data_0212136c, arg1);
}
