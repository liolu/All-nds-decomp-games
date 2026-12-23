/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02052a34(); /* extern */
M2C_UNK func_02052a68();        /* extern */
M2C_UNK func_02052df4(); /* extern */
extern M2C_UNK data_020b6428;
extern M2C_UNK data_020b645c;
extern M2C_UNK data_020b6498;
extern M2C_UNK data_020b650c;
extern M2C_UNK data_020b653c;

void func_020623c0(void) {
    func_02052df4(&data_020b6498, &data_020b6428, &data_020b650c);
    func_02052a34(&data_020b650c, &data_020b650c, M2C_FIELD(&data_020b645c, s32 *, 0x6C),
                  M2C_FIELD(&data_020b645c, s32 *, 0x70), M2C_FIELD(&data_020b645c, s32 *, 0x74));
    func_02052a68(&data_020b650c, &data_020b653c);
}
