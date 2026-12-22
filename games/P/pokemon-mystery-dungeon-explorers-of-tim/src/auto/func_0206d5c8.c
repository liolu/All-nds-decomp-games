/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206d2dc();                /* extern */
M2C_UNK func_0206d2f0();                /* extern */
s32 func_0206d304();                         /* extern */
s32 func_0206d3f0();                         /* extern */
extern s32 data_022b85c4;

void func_0206d5c8(void) {
    if (data_022b85c4 != 0) {
        return;
    }
    data_022b85c4 = 1;
    func_0206d2f0(0, func_0206d3f0(0));
    func_0206d2dc(0, func_0206d304(0));
    func_0206d2dc(2, 0);
    func_0206d2f0(2, 0);
    func_0206d2f0(3, func_0206d3f0(3));
    func_0206d2dc(3, func_0206d304(3));
    func_0206d2f0(4, func_0206d3f0(4));
    func_0206d2dc(4, func_0206d304(4));
    func_0206d2f0(5, func_0206d3f0(5));
    func_0206d2dc(5, func_0206d304(5));
    func_0206d2f0(6, func_0206d3f0(6));
    func_0206d2dc(6, func_0206d304(6));
}
