#include "m2c.h"

void **func_ov123_020d2684();                       /* extern */

void func_ov123_020d2fb0(void) {
    void **hunt_p;
    hunt_p = func_ov123_020d2684();
    M2C_FIELD(*hunt_p, M2C_UNK(**)(void **), 0x28)(hunt_p);
}
