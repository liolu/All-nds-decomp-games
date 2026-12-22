/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205a868();     /* extern */
M2C_UNK func_0205a894();     /* extern */
M2C_UNK func_0205a8fc(); /* extern */
extern s32 data_0209ed1c;
extern M2C_UNK data_02115684;
extern s32 data_0211568c;

void func_0204f0c8(M2C_UNK arg0, s32 arg1, s32 arg2) {
    data_0211568c = arg1;
    data_0209ed1c = arg2;
    func_0205a8fc(&data_02115684, arg0, 0);
    func_0205a894(&data_02115684, 0, arg1);
    func_0205a868(&data_02115684, 0, arg2);
}
