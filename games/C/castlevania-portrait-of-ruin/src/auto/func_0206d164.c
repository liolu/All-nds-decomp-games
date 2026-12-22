/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020217c8(); /* extern */
M2C_UNK func_ov000_021dca34();           /* extern */
extern void *data_020ca580;
extern s32 data_0213d76c;
extern M2C_UNK data_ov007_022c0664;
extern M2C_UNK data_ov007_022c9964;

void func_0206d164(void *arg0) {
    func_ov000_021dca34(M2C_FIELD(arg0, u8 *, 0x132), 2);
    if (func_020217c8(arg0, data_0213d76c, &data_ov007_022c9964, &data_ov007_022c0664) != 0) {
        M2C_FIELD(data_020ca580, s8 *, 0x629F) = 1;
    }
}
