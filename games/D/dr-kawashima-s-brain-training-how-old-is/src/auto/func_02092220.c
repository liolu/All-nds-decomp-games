/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020921e4();
void func_0200ab7c();
void func_02092100();
M2C_UNK func_02092378();                      /* extern */
extern s32 data_020e54f4;
extern M2C_UNK data_020e5d4c;

void func_02092220(void *arg0) {
    s32 temp_r1;

    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x10C) << 0x1F) >> 0x1F;
    if (temp_r1 == 0) {
        return;
    }
    func_020921e4(arg0, temp_r1);
    func_0200ab7c(arg0 + 0x5C);
    func_02092100(&data_020e5d4c, arg0);
    if (data_020e54f4 != 0) {
        func_02092100(data_020e54f4 + 0x4AC, arg0);
    }
    func_02092378(arg0);
}
