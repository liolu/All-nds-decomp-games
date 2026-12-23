/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020e58cc(); /* extern */
M2C_UNK func_020e5900();        /* extern */
M2C_UNK func_020e5c74(); /* extern */
extern M2C_UNK data_02141eec;
extern M2C_UNK data_02141f20;
extern M2C_UNK data_02141f5c;
extern M2C_UNK data_02141fd0;
extern M2C_UNK data_02142000;

void func_0203d610(void) {
    func_020e5c74(&data_02141f5c, &data_02141eec, &data_02141fd0);
    func_020e58cc(&data_02141fd0, &data_02141fd0, M2C_FIELD(&data_02141f20, s32 *, 0x6C),
                  M2C_FIELD(&data_02141f20, s32 *, 0x70), M2C_FIELD(&data_02141f20, s32 *, 0x74));
    func_020e5900(&data_02141fd0, &data_02142000);
}
