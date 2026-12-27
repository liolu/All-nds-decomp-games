#include "m2c.h"

M2C_UNK func_020ca8b4(s32);                         /* extern */
M2C_UNK func_020ca8f4(s32);                         /* extern */
M2C_UNK func_020cac54(s32);                         /* extern */
M2C_UNK func_020cacbc(s32);                         /* extern */
extern M2C_UNK data_021cbaf4;

void func_020ca994(s16 arg0, s32 arg1) {
    *((u16 *) ((s8 *) &data_021cbaf4 + (arg1 * 2))) = arg0;
    func_020cac54(arg1);
    func_020cacbc(arg1);
    func_020ca8b4(arg1);
    func_020ca8f4(arg1);
}
