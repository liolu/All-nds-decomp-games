/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02087b68();
extern void *data_020e3970;
extern s32 data_020e3974;
extern s32 data_020e397c;

void func_02088d6c(s32 arg0, s32 arg1) {
    if (data_020e397c != 0) {
        return;
    }
    if ((u32) arg1 > (u32) M2C_FIELD(data_020e3970, u16 *, 0x36)) {
        return;
    }
    if (data_020e3974 == 0) {
        return;
    }
    data_020e3974 = 0;
    func_02087b68(arg0, arg1);
}
