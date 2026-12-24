#include "m2c.h"

s32 func_02088748(void **arg0) {
    void *temp_ip;

    temp_ip = *arg0;
    if (M2C_FIELD(temp_ip, s32(**)(s32, s32, s32, s32), 4)(M2C_FIELD(temp_ip, s32 *, 8), M2C_FIELD(temp_ip, s32 *, 0xC),
                                                           M2C_FIELD(temp_ip, s32 *, 0x10),
                                                           M2C_FIELD(temp_ip, s32 *, 0x14)) == 0) {
        return 0;
    }
    return 6;
}
