/* compiler: 1.2/sp4 */
#include "m2c.h"

void func_0202e680();
extern M2C_UNK data_02113a08;

s32 func_0206ecd8(s32 arg0) {
    s32 temp_r0;

    temp_r0 = ((s32 *) &data_02113a08)[arg0];
    if (temp_r0 == 0) {
        return temp_r0;
    }
    func_0202e680(temp_r0);
    ((s32 *) &data_02113a08)[arg0] = 0;
    return (s32) &data_02113a08;
}
