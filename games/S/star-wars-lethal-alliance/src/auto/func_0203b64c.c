#include "m2c.h"

M2C_UNK func_02082684();  /* extern */
extern s32 data_020ec2ec;
extern s32 data_020ec300;

s32 func_0203b64c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x48) != 0) {
        func_02082684(data_020ec2ec, M2C_FIELD(arg0, s32 *, 0x44), -1, -1);
        func_02082684(data_020ec300, M2C_FIELD(arg0, s32 *, 0x40), -1, -1);
    } else {
        func_02082684(data_020ec300, M2C_FIELD(arg0, s32 *, 0x40), -1, -1);
    }
    return 1;
}
