#include "m2c.h"

void **func_ov123_020ce038();                       /* extern */

void func_ov123_020ce874(void) {
    void **hunt_p;
    hunt_p = func_ov123_020ce038();
    M2C_FIELD(*hunt_p, M2C_UNK(**)(void **), 0x28)(hunt_p);
}
