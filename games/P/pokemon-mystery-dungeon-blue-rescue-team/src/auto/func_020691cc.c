/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_020692dc();                            /* extern */
M2C_UNK func_02069478();                            /* extern */
extern s8 *data_020e076c;

void func_020691cc(s8 arg0) {
    *data_020e076c = arg0;
    func_02069478();
    func_020692dc();
}
