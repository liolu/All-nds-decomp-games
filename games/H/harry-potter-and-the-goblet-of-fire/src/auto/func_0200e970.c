/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020030bc(); /* extern */
M2C_UNK func_020032dc();        /* extern */
M2C_UNK func_02003670(); /* extern */
extern M2C_UNK data_020ec29c;
extern M2C_UNK data_020ec2d0;
extern M2C_UNK data_020ec30c;
extern M2C_UNK data_020ec380;
extern M2C_UNK data_020ec3b0;

void func_0200e970(void) {
    func_020030bc(&data_020ec30c, &data_020ec29c, &data_020ec380);
    func_02003670(&data_020ec380, &data_020ec380, M2C_FIELD(&data_020ec2d0, s32 *, 0x6C),
                  M2C_FIELD(&data_020ec2d0, s32 *, 0x70), M2C_FIELD(&data_020ec2d0, s32 *, 0x74));
    func_020032dc(&data_020ec380, &data_020ec3b0);
}
