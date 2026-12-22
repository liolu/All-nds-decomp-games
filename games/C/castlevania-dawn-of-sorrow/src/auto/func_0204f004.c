/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205a868();     /* extern */
M2C_UNK func_0205a894();     /* extern */
M2C_UNK func_0205a8fc(); /* extern */
extern s32 data_0209ed18;
extern M2C_UNK data_0211566c;
extern s32 data_02115688;

void func_0204f004(M2C_UNK arg0, s32 arg1, s32 arg2) {
    data_02115688 = arg1;
    data_0209ed18 = arg2;
    func_0205a8fc(&data_0211566c, arg0, 0);
    func_0205a894(&data_0211566c, 0, arg1);
    func_0205a868(&data_0211566c, 0, arg2);
}
