/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02000f8c(); /* extern */
M2C_UNK func_020011a4();        /* extern */
M2C_UNK func_02001530(); /* extern */
extern M2C_UNK data_020e62c8;
extern M2C_UNK data_020e6314;
extern M2C_UNK data_020e6384;
extern M2C_UNK data_020e63f8;
extern M2C_UNK data_020e6428;

void func_02093150(void) {
    func_02000f8c(&data_020e6384, &data_020e6314, &data_020e63f8);
    func_02001530(&data_020e63f8, &data_020e63f8, M2C_FIELD(&data_020e62c8, s32 *, 0xEC),
                  M2C_FIELD(&data_020e62c8, s32 *, 0xF0), M2C_FIELD(&data_020e62c8, s32 *, 0xF4));
    func_020011a4(&data_020e63f8, &data_020e6428);
}
