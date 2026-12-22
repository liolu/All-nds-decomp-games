/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0207afe4();         /* extern */
M2C_UNK func_0208fe38();                            /* extern */
M2C_UNK func_020900e4();                     /* extern */
extern M2C_UNK data_02141134;
extern s32 data_021474f8;

void func_0208ffa0(s32 arg0) {
    func_0207afe4(&data_02141134, data_021474f8, arg0);
    if (arg0 > 0) {
        func_020900e4(4);
    } else if (arg0 < 0) {
        func_020900e4(5);
    }
    func_0208fe38();
}
