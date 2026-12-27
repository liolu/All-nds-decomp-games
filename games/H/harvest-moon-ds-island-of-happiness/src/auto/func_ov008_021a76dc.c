#include "m2c.h"

M2C_UNK func_0201ab3c();              /* extern */
extern s32 data_ov008_021f5920;
extern M2C_UNK data_ov008_021fb848;
extern M2C_UNK data_ov008_021fb908;

void func_ov008_021a76dc(s32 arg0) {
    data_ov008_021f5920 = arg0;
    func_0201ab3c(&data_ov008_021fb908, arg0);
    func_0201ab3c(&data_ov008_021fb848, arg0);
}
